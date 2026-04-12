SRC = main.cpp  Serialization.cpp Data.cpp
NAME = ex01
CC = c++

FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}

all : ${NAME}

%.o : %.cpp Serialization.hpp Data.hpp
	${CC} ${FLAG}  -c $< -o $@


${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all