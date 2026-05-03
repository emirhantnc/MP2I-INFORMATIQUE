CFLAGS := -Wall -Wextra -Wvla -std=c99 -Wpedantic -fsanitize=address,undefined,leak -g -fanalyzer $(CFLAGS)
LDLIBS := -lm $(LDLIBS)

TESTS := test-free test-assert

all: $(TESTS)

list_stack.o: stack.h

$(TESTS): list_stack.o

clean:
	$(RM) $(TESTS) *.o

.PHONY: all clean
