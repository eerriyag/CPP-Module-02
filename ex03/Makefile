EX_NAME = fixed

C_FLAGS =  -Wall  -Wextra -Werror -std=c++98

C = c++

SRCS_FILES = Fixed.cpp  bsp.cpp  Point.cpp main.cpp

OBJS_FILES = $(SRCS_FILES:.cpp=.o)


all: $(EX_NAME)
	
$(EX_NAME): $(OBJS_FILES)
	$(C) $(C_FLAGS) $(OBJS_FILES) -o $(EX_NAME)

%.o: %.cpp Fixed.hpp Point.hpp
	$(C) $(C_FLAGS) -c $< -o $@ 

clean: 
	rm -f $(OBJS_FILES)

fclean: clean
	rm -f $(EX_NAME)

re: clean fclean all 

.PHONY: all  clean fclean re 

