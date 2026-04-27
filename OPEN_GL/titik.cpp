#include <GLFW/glfw3.h>

void titik(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 1.0f, 1.0f);

    glPointSize(8); // biar terlihat

    glBegin(GL_POINTS);
        glVertex3f(0.25f, 0.25f, 0.0f);
    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(230, 230, "TITIK", NULL, NULL);
    glfwMakeContextCurrent(window);

    // Background hitam
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Setting koordinat seperti glOrtho(0-1)
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);

    while (!glfwWindowShouldClose(window)){
        titik();

        glFlush();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}