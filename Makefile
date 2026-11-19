CC      = cc
CFLAGS  = -std=c11 -Wall -Wextra -Iinclude -O1 -g -fsanitize=address,undefined

%: %.c include/common.h
	$(CC) $(CFLAGS) $< -o $@

run: $(D)
	./$(D)

clean:
	find 2025 2026 -type f -executable -delete
