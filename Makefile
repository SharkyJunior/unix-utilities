.PHONY: all clean

CC = gcc
RM = rm -f

default: all

all: echo | dirs
	@echo "Build complete."

# ---- compile utilities ----
echo: ./echo/src/echo.c
	@echo "CC\techo"
	@$(CC) -o bin/echo echo/src/echo.c

cat: ./cat/src/cat.c
	@echo "CC\tcat"
	@$(CC) -o bin/cat cat/src/CC\tcat.c

# make test 

# ---- miscellaneous ----  
clean:
	$(RM) bin/*

dirs:
	@mkdir -p bin
