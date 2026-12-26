# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/25 18:54:49 by yuknakas          #+#    #+#              #
#    Updated: 2026/12/26 21:53:14 by yuknakas         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	=	converter
CPP		=	c++ -Wall -Wextra -Werror -std=c++98 -pedantic

SRCS	=	srcs/ScalarConverter.cpp srcs/main.cpp srcs/stringToConvertable.cpp
OBJS	=	$(SRCS:srcs/%.cpp=objs/%.o)
DEPS	=	$(OBJS:objs/%.o=deps/%.d)

all: $(NAME)

test: all
	./converter

test-val: all
	valgrind --leak-check=full --show-leak-kinds=all ./converter

$(NAME): $(OBJS)
	$(CPP) $(OBJS) -o $(NAME)

objs/%.o: srcs/%.cpp
	@mkdir -p objs
	@mkdir -p deps
	$(CPP) -MMD -MF"$(@:objs/%.o=deps/%.d)" -c $< -o $@

clean:
	rm -rf objs deps

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
