src = main.cpp
obj = $(src:.cpp=.o)
hdr = iter.hpp
name = iter
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
all: $(name)
$(name): $(obj) $(hdr)
	$(CXX) $(CXXFLAGS) $(obj) -o $(name)
$(obj): $(hdr)
clean:
	rm -f $(obj)
fclean: clean
	rm -f $(name)
re: fclean all
.PHONY: all clean fclean re
.SECONDARY: $(obj)