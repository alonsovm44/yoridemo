CC = g++
CFLAGS = -std=c++11 -Iinclude
LDFLAGS = 

SRCS = src/math_utils.cpp src/main.cpp
OBJS = $(SRCS:.cpp=.o)
EXEC = math_app

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $(OBJS)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(EXEC)