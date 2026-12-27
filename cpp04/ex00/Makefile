SRC = main.cpp  Animal.cpp Dog.cpp  WrongCat.cpp WrongAnimal.cpp Cat.cpp
NAME = ex00
CC = c++

 FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}

all : ${NAME}

%.o : %.cpp Animal.hpp Dog.hpp  WrongCat.hpp WrongAnimal.hpp Cat.hpp
	${CC} ${FLAG}  -c $< -o $@


${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all