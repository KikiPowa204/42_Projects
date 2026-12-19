/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 07:49:15 by knajmech          #+#    #+#             */
/*   Updated: 2026/03/30 15:33:42 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"
#include "printf/libft/libft.h"

void	execute_task(t_info *manager, char **elements, int index)
{
	dup2(manager->prev_read, 0);
	if (manager->cmd_cnt == index + 1)
	{
		manager->outfile = open(elements[index + 3], O_CREAT
				| O_TRUNC | O_WRONLY, 0644);
		dup2(manager->outfile, 1);
	}
	else
		dup2(manager->mario_tubes[1], 1);
	close(manager->prev_read);
	close(manager->mario_tubes[0]);
	close(manager->mario_tubes[1]);
	if (manager->outfile)
		close(manager->outfile);
	ft_putstr_fd(*manager->cmd, 2);
	execve(manager->pathwcmd, manager->cmd, manager->env);
	exterminatus(manager, "execve");
}

char	*path_fixer(char *path_to_fix)
{
	char	*fixed_path;

	fixed_path = 0;
	if (path_to_fix[ft_strlen(path_to_fix) - 1] == '/')
		fixed_path = ft_strdup(path_to_fix);
	else if (path_to_fix[ft_strlen(path_to_fix) - 1] != '/')
		fixed_path = ft_strjoin(path_to_fix, "/");
	if (!fixed_path)
		return (NULL);
	return (fixed_path);
}

void	pathfinder(t_info *manager, char **path_parts, char **elements, int j)
{
	int		i;
	char	*path_to_check;

	manager->cmd = ft_split(elements[j + 2], ' ');
	if (!manager->cmd)
		exterminatus(manager, "malloc");
	i = 0;
	while (path_parts[i++])
	{
		if (manager->check_curr_dir)
		{
			manager->check_curr_dir = 0;
			path_to_check = ft_strdup("./");
		}
		else
			path_to_check = path_fixer(path_parts[i - 1]);
		if (!path_to_check)
			exterminatus(manager, "malloc");
		if (check_access(manager, path_to_check, manager->cmd[0]) == 1)
			execute_task(manager, elements, j);
		free(path_to_check);
	}
	ft_putendl_fd(": command not found", 2);
	clean_up(manager);
}

void	meeseeks(t_info *manager, char **elements)
{
	int	i;

	i = 0;
	while (i < manager->cmd_cnt)
	{
		if (pipe(manager->mario_tubes) == -1)
			exterminatus(manager, "pipe");
		manager->child[i] = fork();
		if (manager->child[i] == -1)
			exterminatus(manager, "fork");
		else if (manager->child[i] == 0)
			pathfinder(manager, manager->all_paths, elements, i);
		close(manager->prev_read);
		close(manager->mario_tubes[1]);
		manager->prev_read = manager->mario_tubes[0];
		i++;
	}
	close(manager->mario_tubes[0]);
	i = 0;
	while (i++ < manager->cmd_cnt)
		waitpid(manager->child[i - 1], &(manager->status), 0);
	clean_up(manager);
}

int	main(int argc, char **argv, char **env)
{
	static t_info	manager;

	if (argc < 5)
		return (0);
	if (split_path_env(&manager, env) == -1)
		return (write(2, "Error encountered with path retrieval\n", 39), 1);
	manager.env = env;
	manager.cmd_cnt = argc - 3;
	manager.child = malloc(manager.cmd_cnt * sizeof(pid_t));
	if (!manager.child)
		exterminatus (&manager, "malloc");
	manager.prev_read = open(argv[1], O_RDONLY);
	meeseeks(&manager, argv);
}

// manager.mario_tubes[0] = -1;
// 	manager.mario_tubes[1] = -1;
// 	manager.prev_read = -1;
// 	manager.outfile = -1;