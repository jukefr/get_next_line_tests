SRCS := \
	get_next_line.test.c

all: $(SRCS)

unity: unity.c unity.h unity_internals.h
	@cc -Wall -Wextra -Werror -c -o unity.o unity.c -D UNITY_OUTPUT_COLOR

%.test.c: unity
	cc -Wall -Werror -Wextra $@ ../get_next_line.c unity.o -g3 -D BUFFER_SIZE=1 -o $(@:.test.c=).out
	./$(@:.test.c=.out)
	rm -f $(@:.test.c=.out)

clean:
	@rm -f unity.o

fclean: clean

re: fclean all

.PHONY: all unity clean fclean re 
