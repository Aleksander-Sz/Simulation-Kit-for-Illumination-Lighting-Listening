#include "Engine.h"

Engine::Engine(GLFWwindow* window) : m_window(window)
{
	glfwGetWindowSize(m_window, &m_windowWidth, &m_windowHeight);
};
void Engine::Run()
{
	while (!glfwWindowShouldClose(m_window))
	{
		glfwSwapBuffers(m_window);
		glfwPollEvents();
	}
}
void Engine::UpdateWindowSize(int width, int height)
{
	m_windowWidth = width;
	m_windowHeight = height;
}