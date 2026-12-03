NAME = abstract

#ingredients 

SRCS =	main.cpp \
		Animal.cpp \
		Dog.cpp \
		Cat.cpp \
		WrongAnimal.cpp \
		WrongCat.cpp \
		Brain.cpp
CPP = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98 -Wpedantic -MP -MMD
ODIR = obj/
OBJS = $(SRCS:%.cpp=$(ODIR)%.o)
DEPS = $(OBJS:.o=.d)

#utensils

RM = rm -f
DIR_DUP = mkdir -p $(@D)

#recipe

all: $(NAME)

$(ODIR)%.o: %.cpp
			@$(DIR_DUP)
			@$(CPP) $(CPPFLAGS) -c $< -o $@

-include $(DEPS)

$(NAME): $(OBJS)
		 @$(CPP) $(CPPFLAGS) $(OBJS) -o $(NAME)

clean:
		@$(RM) $(OBJS)
		@rm -rf $(ODIR)

fclean:	clean
		@$(RM) $(NAME)

re: fclean all

debug: CPPFLAGS += -g -DVERBOSE=0
debug: re

.PHONY: all clean fclean re debug
