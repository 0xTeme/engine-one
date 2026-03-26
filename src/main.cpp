#include <cmath>
#include <iostream>

#include <GL/glew.h>
#include <GLFW/glfw3.h>

void errorCallback(int error, const char *description) {
  std::cerr << "GLFW Error" << error << ": " << description << std::endl;
}

int main() {

  // Initialize GLFW
  if (!glfwInit()) {
    std::cerr << "Failed to initialize GLFW" << std::endl;
    return -1;
  }

  // Set GLFW error callback
  glfwSetErrorCallback(errorCallback);

  // Set OpenGl version and profile
  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
  glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE); // required on Mac

  // Create window
  GLFWwindow *window =
      glfwCreateWindow(1200, 900, "Engine One!", nullptr, nullptr);
  if (!window) {
    std::cerr << "Failed to create GLFW window" << std::endl;
    glfwTerminate();
    return -1;
  }

  // Make OpenGl context current
  glfwMakeContextCurrent(window);

  // Initialize GLEW
  glewExperimental = GL_TRUE;
  if (glewInit() != GLEW_OK) {
    std::cerr << "Failed to initialize GLEW" << std::endl;
    glfwDestroyWindow(window);
    glfwTerminate();
    return -1;
  }

  // Main loop
  while (!glfwWindowShouldClose(window)) {
    // Get elapsed time since program launch
    float time = (float)glfwGetTime();

    // vary color based on time
    float red = (sin(time * 0.5f) + 1.0f) / 2.0f;
    float green = (sin(time * 0.3f) + 1.0f) / 2.0f;
    float blue = (sin(time * 0.7f) + 1.0f) / 2.0f;

    // clear color buffer
    glClear(GL_COLOR_BUFFER_BIT);
    glClearColor(red, green, blue, 1.0f); // use oscillaing colors

    // swap buffers and poll events
    glfwSwapBuffers(window);
    glfwPollEvents();
  }

  // Cleanup
  glfwDestroyWindow(window);
  glfwTerminate();
  return 0;
}
