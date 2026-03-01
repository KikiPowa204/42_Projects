*This project has been created as part of the 42 curriculum by knajmech.*

# Description
(Explain like I'm five below this description)
In Pipex, you learn how to create your own pipes. The essence of the project is in regards to handling child processes, and using new functions such as pipe, dup2, and more. You learn about opening pipes, what that means and where the buffers (fds) are stored. You learn about duping, where you use the dup function to have one fd wear the skin of another and pretend it is that one for the rest of the processes scope. Child processes are also fundamental in this project for correct management of fds and memory.

We also learn about path retrieval for commands.

A well functioning Pipex allows you to provide an infile (any sort of file to be read from) and allows you to execute functions with execve in a child process. This clears up all the memory on a successful execve.

The output of said executed function moves onto the next function which 'eats' the information, processes it in its respective execve, and then spits it right back out for however many cmds are linked. (In the mandatory section, it just needs to handle 2 commands)

At the very end, the last command spits the processed data into the respective outfile which is either created if it doesn't exist, or if it does, the data is added to it.

## Simplified version:
In Pipex, you use a function called fork(). This does a memcpy (copying the memory byte by byte of the original process) and now, that child process runs parallel to the original. (Think diverging timelines. If you are on a single timeline, and are deciding between a brownie or a muffin, the you who takes the brownie is still the parent process, but a hypothetical second you who takes the muffin is the diverting timeline).

We now have our child process, and we pass this child process into the execve with the command it needs to execute. The child is sacrificed to allow the launch of the command being passed.

# Instructions
Run make (or make bonus). Both the bonus pipex and the original one are identical in execution. The bonus covers the linking of cmds (in my implementation), and does not include the here_doc portion.

You need at least 5 inputs. The program ./pipex itself, the infile that follows, and then the two commands that will be processing information, followed by the outfile where the info is written into. For the bonus, you can string any number of cmds back to back.

# Resources
Mehras on campus Vienna 42. Thank you for making me overthink the project.

I have looked at online pipex implementations in order to understand their logic.

https://github.com/gabcollet/pipex
https://github.com/jdecorte-be/42-Pipex

And I used gemini in order to understand how pipes open fds in the kernel, the size of said buffers, and the memory limit. I also used it to understand child processes and how they work.

Looking at all of these sources, I decided in the end for an implementation which mallocs an array to story the pids of all the child processes so that if one child dies, I know exactly which one. I also decided on recycling my pipes, for the simple reason that this means I don't need to worry about how many pipes are open at once (which can be a limitation if you pipe too far and reach the hardware limit).
