/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   house_keeping.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: knajmech <knajmech@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 10:36:48 by knajmech          #+#    #+#             */
/*   Updated: 2026/02/27 07:20:47 by knajmech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	clean_up(t_info *manager)
{
	free(manager->child);
	if (manager->all_paths)
		purge(manager->all_paths);
	if (manager->cmd)
		purge(manager->cmd);
	free(manager->pathwcmd);
	if (manager->mario_tubes[0])
		close(manager->mario_tubes[0]);
	if (manager->mario_tubes[1])
		close(manager->mario_tubes[1]);
	if (manager->outfile)
		close(manager->outfile);
	if (manager->prev_read)
		close(manager->prev_read);
	exit(manager->status);
}

void	exterminatus(t_info *manager, char *process)
{
	if (manager->child)
		free(manager->child);
	if (manager->all_paths)
		purge(manager->all_paths);
	if (manager->cmd)
		purge(manager->cmd);
	if (manager->pathwcmd)
		free(manager->pathwcmd);
	if (manager->mario_tubes[0])
		close(manager->mario_tubes[0]);
	if (manager->mario_tubes[1])
		close(manager->mario_tubes[1]);
	if (manager->outfile)
		close(manager->outfile);
	if (manager->prev_read)
		close(manager->prev_read);
	perror(process);
	exit(manager->status);
}

void	purge(char **list)
{
	int	i;

	i = 0;
	while (list[i])
	{
		free(list[i]);
		i++;
	}
	free(list);
}
