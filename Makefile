.PHONY= compile_run

compile_run:
	cmake --build ./build/
	./build/app.exe