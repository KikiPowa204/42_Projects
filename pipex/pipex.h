/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 07:55:27 by knajmech          #+#    #+#             */
/*   Updated: 2026/02/27 07:38:28 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "printf/ft_printf.h"
# include <fcntl.h>
# include <stdio.h>
# include <assert.h>
# include <sys/types.h>
# include <sys/wait.h>
# include <unistd.h>

typedef struct s_info
{
	int		prev_read;
	int		outfile;
	int		check_curr_dir;
	int		index;
	int		status;
	char	**all_paths;
	char	*pathwcmd;
	char	**cmd;
	char	**env;
	int		cmd_cnt;
	int		mario_tubes[2];
	pid_t	*child;
}				t_info;

void	purge(char **list);
int		check_access(t_info *manager, char *ptc, char *cmd);
char	*path_fixer(char *path_to_fix);
void	clean_up(t_info *manager);
int		split_path_env(t_info *manager, char **env);
pid_t	fork_children(t_info *manager);
void	exterminatus(t_info *manager, char *process);
void	scorched_earth(t_info *manager);

#endif