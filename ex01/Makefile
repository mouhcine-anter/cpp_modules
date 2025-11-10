SRC = Contact.cpp  main.cpp  PhoneBook.cpp
NAME = ex01

CC = c++

FLAG =  -Wall -Wextra -Werror -std=c++98

OBJ = ${SRC:.cpp=.o}

%.o : %.cpp Contact.hpp PhoneBook.hpp
	${CC} ${FLAG}  -c $< -o $@

all : ${NAME}

${NAME} : ${OBJ}
	${CC} ${FLAG} ${OBJ} -o ${NAME}

clean :
	rm -rf ${OBJ}

fclean : clean
	rm -rf ${NAME}

re : fclean all