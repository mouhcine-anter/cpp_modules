SRC = main.cpp BitcoinExchange.cpp
NAME = btc
CC = c++

FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}

all : ${NAME}

%.o : %.cpp BitcoinExchange.hpp
	${CC} ${FLAG}  -c $< -o $@


${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all