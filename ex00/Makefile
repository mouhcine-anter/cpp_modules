SRC = randomChump.cpp  main.cpp  newZombie.cpp Zombie.cpp 
NAME = ex00

CC = c++

FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}


%.o : %.cpp Zombie.hpp
	${CC} ${FLAG}  -c $< -o $@

all : ${NAME}

${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all