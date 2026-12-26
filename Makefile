all:
	make tokenizer
	gcc src/main.c include/tokenizer.h -o bin/parser_vm

tokenizer:
	python3 -m pip install -r requirements.txt

test:
	make test_runner
	./bin/parser_vm tests/test_data
