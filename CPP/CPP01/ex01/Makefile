# Colors
RESET  = \033[0m
BOLD   = \033[1m
GREEN  = \033[32m
BLUE   = \033[34m

NAME := zombieHorde
CP := c++

DEP_DIR := dep/
OBJ_DIR := obj/

SRCS := zombieHorde.cpp main.cpp Zombie.cpp
OBJS := $(patsubst %.cpp, $(OBJ_DIR)%.o, $(SRCS))
DEPS := $(patsubst %.cpp, $(DEP_DIR)%.d, $(SRCS))

CFLAGS_OBJS = -Wall -Wextra -Werror -g -fstandalone-debug -std=c++98 -c $< -o $@
CFLAGS_NAME = -Wall -Wextra -Werror -g -fstandalone-debug -std=c++98 -o $@ $(OBJS)
DEP_FLAGS = -MMD -MP -MT $@ -MF $(DEP_DIR)$*.d

all: $(NAME)

$(NAME): $(OBJS)
	@printf "\n"
	@printf "$(GREEN)==$(BOLD)$(BLUE)Executable$(GREEN)==$(RESET)\n"
	$(CP) $(CFLAGS_NAME)

$(OBJ_DIR)%.o: %.cpp | $(OBJ_DIR) $(DEP_DIR)
	@mkdir -p $(dir $@) $(dir $(DEP_DIR)$*.d)
	$(CP) $(CFLAGS_OBJS) $(DEP_FLAGS)

$(DEP_DIR):
	mkdir -p $@

$(OBJ_DIR):
	mkdir -p $@

localclean:
	@printf "$(GREEN)======================================$(RESET)\n"
	@printf "$(BOLD)$(BLUE)       LOCAL CLEANING          $(RESET)\n"
	@printf "$(GREEN)======================================$(RESET)\n"
	rm -rf $(OBJ_DIR)
	rm -rf $(DEP_DIR)
	@printf "\n"

clean: localclean
	@printf "$(GREEN)======================================$(RESET)\n"
	@printf "$(BOLD)$(BLUE)       CLEANING          $(RESET)\n"
	@printf "$(GREEN)======================================$(RESET)\n"
	@printf "\n"

fclean: localclean
	@printf "$(GREEN)======================================$(RESET)\n"
	@printf "$(BOLD)$(BLUE)       FCLEANING          $(RESET)\n"
	@printf "$(GREEN)======================================$(RESET)\n"
	rm -rf $(NAME)
	@printf "\n"

re:
	$(MAKE) fclean
	$(MAKE) all

-include $(DEPS)

.PHONY: all clean fclean re
