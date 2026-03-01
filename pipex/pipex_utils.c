/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 11:12:32 by knajmech          #+#    #+#             */
/*   Updated: 2026/02/26 15:53:26 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	check_access(t_info *manager, char *ptc, char *cmd)
{
	char	*full_path;

	if (!(manager->pathwcmd))
	{
		if (ft_strchr(cmd, '/') && !(access(cmd, X_OK)))
			return (manager->pathwcmd = ft_strdup(cmd), 1);
		full_path = ft_strjoin(ptc, cmd);
		if (!full_path)
			exterminatus(manager, "malloc");
		if (!(access(full_path, X_OK)))
			return (manager->pathwcmd = full_path, 1);
		else
			free(full_path);
	}
	return (0);
}

void	check_curr_dir(t_info *manager, char *ptr)
{
	if (ft_strnstr(ptr, "::", ft_strlen(ptr)))
		manager->check_curr_dir = 1;
	else if (ptr[0] == ':' || ptr[ft_strlen(ptr) - 1] == ':')
		manager->check_curr_dir = 1;
}

int	split_path_env(t_info *manager, char **env)
{
	int		i;
	char	**path_parts;

	i = 0;
	path_parts = 0;
	while (env[i])
	{
		if (ft_strnstr(env[i], "PATH=", 5))
		{
			path_parts = ft_split((env[i] + 5), ':');
			break ;
		}
		i++;
	}
	if (!path_parts)
		return (-1);
	check_curr_dir(manager, env[i] + 5);
	manager->all_paths = path_parts;
	return (1);
}

// pid_t	fork_children(t_info *manager)
// {
// 	pid_t	child;

// 	child = fork();
// 	if (child == -1)
// 		exterminatus(manager, "fork");
// 	return (child);
// }