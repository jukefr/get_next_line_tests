SRCS := \
	get_next_line.test.c

all: $(SRCS)

unity: unity.c unity.h unity_internals.h
	@cc -Wall -Wextra -Werror -c -o unity.o unity.c -D UNITY_OUTPUT_COLOR

%.test.c: unity
	cc -Wall -Werror -Wextra $@ ../get_next_line.c ../get_next_line_utils.c unity.o -g3 -o $(@:.test.c=).out

clean:
	@rm -f unity.o

fclean: clean

re: fclean all

.PHONY: all unity clean fclean re 
