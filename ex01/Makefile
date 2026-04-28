EX_NAME = Fixed

C = c++

C_FLAGS = -Wall -Werror -Wextra -std=c++98

SRCS_FILES = Fixed.cpp main.cpp

OBJS_FILES = $(SRCS_FILES:.cpp=.o)

all: $(EX_NAME)

$(EX_NAME):$(OBJS_FILES)
	$(C) $(C_FLAGS) $(OBJS_FILES) -o  $(EX_NAME)


%.o: %.cpp Fixed.hpp
	$(C) $(C_FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS_FILES)

fclean: clean
	rm -f $(EX_NAME)

re: clean fclean all

.PHONY: all  clean fclean re