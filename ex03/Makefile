


NAME		:= a.out
CXX			:= c++
CXXFLAGS	:= -Wall -Wextra -Werror -std=c++98
RM			:= rm -f

SRCS		:= main.cpp \
			AMateria.cpp Ice.cpp Cure.cpp \
			Character.cpp MateriaSource.cpp
OBJS		:= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

