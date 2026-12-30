#include<iostream>
#include<glad/glad.h>
#include<GLFW/glfw3.h>

int main()
{
	// Initialise GLFW
	glfwInit();

    // Tell GLFW what version of OpenGL we are using. OpenGL 3.3 in this case
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	// Telling GLFW that we are using the CORE profile with only modern functions
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	// Creating a GLFW window of 800x800 px, named "PSX-Engine"
	GLFWwindow* window = glfwCreateWindow(800, 800, "PSX-Engine", NULL, NULL);
	// if condition for when window fails to load
	if (window == NULL)
	{
		std::cout << "Failed to create GLFW window" << std::endl;
		glfwTerminate();
		return -1;
	}
	// Window added into context
	glfwMakeContextCurrent(window);

	gladLoadGL();

	// Viewport specifications of OpenGL from x = 0, y = 0, to x = 800, y = 800
	glViewport(0, 0, 800, 800);

	// Colour specifications of background
	glClearColor(0.07f, 0.13f, 0.17f, 1.0f);
	// Cleaning previous back buffer and assigning colour
	glClear(GL_COLOR_BUFFER_BIT);
	// Swapping back buffer with the front
	glfwSwapBuffers(window);

	// Main while loop
	while (!glfwWindowShouldClose(window))
	{
		// Taking care of the GLFW events
		glfwPollEvents();
	}

	// Deleting window before ending program
	glfwDestroyWindow(window);
	// Terminate GLFW
	glfwTerminate();
	return 0;
}