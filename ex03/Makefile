CXX = c++
XCFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = Form
SRCS = AForm.cpp  Bureaucrat.cpp  main.cpp  ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp
HEADRS = Bureaucrat.hpp Form.hpp  ShrubberyCreationForm.hpp RobotomyRequestForm.hpp  PresidentialPardonForm.hpp Intern.hpp
OBGS = ${SRCS:.cpp=.o}

all: ${NAME}

${NAME}: ${OBGS}
	${CC} ${CFLAGS} -o ${NAME} ${OBGS}

%.o: %.cpp ${HEADRS}
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -rf ${OBGS}

fclean: clean
	rm -rf ${NAME}

re: fclean all

.PHONY: clean
