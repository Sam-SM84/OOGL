#include "Input.h"

bool Input::isKeyboardPressed(GLFWwindow* window,int value)
{
	return glfwGetKey(window, value) == GLFW_PRESS;
}

bool Input::isKeyboardReleased(GLFWwindow* window, int value)
{
	return glfwGetKey(window, value) == GLFW_RELEASE;
}

bool Input::isMouseButtonPressed(GLFWwindow* window, int value)
{
	return glfwGetMouseButton(window, value) == GLFW_PRESS;
}

bool Input::isMouseButtonReleased(GLFWwindow* window, int value)
{
	return glfwGetMouseButton(window, value) == GLFW_RELEASE;
}
