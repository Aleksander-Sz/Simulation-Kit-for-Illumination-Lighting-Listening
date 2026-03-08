#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>
#include "Engine.h"

#define WINDOW_WIDTH 1200
#define WINDOW_HEIGHT 800

Engine* engine;

void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
	glViewport(0, 0, width, height);
	engine->UpdateWindowSize(width, height);
}

int main()
{
	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	GLFWwindow* window = glfwCreateWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "SKILL - Simulation Kit for Illumination, Lighting & Listening", NULL, NULL);
	if (window == NULL)
	{
		std::cerr << "Failed to create a GLFW window.\n";
		return -1;
	}
	glfwMakeContextCurrent(window);

	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
	{
		std::cerr << "Failed to initialize GLAD.\n";
		return -1;
	}

	engine = new Engine(window);

	glViewport(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT);
	glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
	
	engine->Run();

	glfwTerminate();
	return 0;
}