NAME = PhoneBook

SRC = main.cpp PhoneBook.cpp

OBJS = $(SRC:.cpp=.o)

CXX = c++
CXXFLAGS = -Werror -Wextra -Wall -std=c++98
RM = rm -fr
INCLUDE = -Iinclude/

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDE) -c $< -o $@

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

all: $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re