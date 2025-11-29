CFLAGS = -Wall -Wextra -Werror -std=c11
CHECKFLAGS = -lcheck -lm -lpthread -lrt -lsubunit

all: s21_string.a run

s21_string.a: s21_sprintf s21_sscanf
	gcc $(CFLAGS) -c SOURCE/*.c SOURCE/BONUS/*.c
	ar cr s21_string.a *.o
# r: добавление файлов в архив,
# c: создание архива, если он не существует,
	rm *.o

s21_sprintf:
	gcc $(CFLAGS) -c SOURCE_SPRINTF/FUNC/*.c
	gcc $(CFLAGS)  -c SOURCE_SPRINTF/s21_sprintf.c

s21_sscanf:
	gcc $(CFLAGS) -c SOURCE_SSCANF/FUNC/*.c
	gcc $(CFLAGS)  -c SOURCE_SSCANF/s21_sscanf.c

test: s21_string.a
	gcc $(CFLAGS) UNIT-TESTS/tests.c s21_string.a -o tests.o $(CHECKFLAGS)
#valgrind --tool=memcheck --leak-check=yes --track-origins=yes
	./tests.o
	rm -rf *.a *.o

gcov_report: s21_string.a
	gcc $(CFLAGS) --coverage UNIT-TESTS/tests.c SOURCE/*.c SOURCE/BONUS/*.c SOURCE_SSCANF/FUNC/*.c SOURCE_SSCANF/s21_sscanf.c SOURCE_SPRINTF/s21_sprintf.c SOURCE_SPRINTF/FUNC/*.c -L. s21_string.a $(CHECKFLAGS) -o tests.o
	./tests.o
	lcov -t "Test_report" -o test_report.info -c -d .  
	genhtml -o report test_report.info
	rm -rf *.a *.o *.gcno *.info *.gcda
	open ./report/index.html

clean_report:
	rm -rf report

clang:
	clang-format -i *.h
	clang-format -i SOURCE/*.c
	clang-format -i SOURCE/BONUS/*.c
	clang-format -i SOURCE_SPRINTF/*.c SOURCE_SPRINTF/*.h
	clang-format -i SOURCE_SPRINTF/FUNC/*.c SOURCE_SPRINTF/FUNC/*.h
	clang-format -i SOURCE_SSCANF/*.c SOURCE_SSCANF/*.h
	clang-format -i SOURCE_SSCANF/FUNC/*.c
	clang-format -i UNIT-TESTS/*.c

clang_check:
	clang-format -n *.h
	clang-format -n SOURCE/*.c
	clang-format -n SOURCE/BONUS/*.c
	clang-format -n SOURCE_SPRINTF/*.c SOURCE_SPRINTF/*.h
	clang-format -n SOURCE_SPRINTF/FUNC/*.c SOURCE_SPRINTF/FUNC/*.h
	clang-format -n SOURCE_SSCANF/*.c SOURCE_SSCANF/*.h
	clang-format -n SOURCE_SSCANF/FUNC/*.c
	clang-format -n UNIT-TESTS/*.c

clean:
	rm -rf *.a *.o *.gcno *.gcda