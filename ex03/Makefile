SRC =   main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
NAME = ex03

CC = c++

FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}


%.o : %.cpp HumanA.hpp HumanB.hpp Weapon.hpp
	${CC} ${FLAG}  -c $< -o $@

all : ${NAME}

${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all