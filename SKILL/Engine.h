#pragma once
#include <GLFW/glfw3.h>

class Engine {
public:
	Engine(GLFWwindow* window);
	void Run();
	void UpdateWindowSize(int width, int height);
private:
	GLFWwindow* m_window;
	int m_windowWidth;
	int m_windowHeight;
};