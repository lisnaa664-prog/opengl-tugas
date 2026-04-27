#include <GLFW/glfw3.h>

void persegi(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_QUADS);
        glVertex3f(0.35f, 0.3f, 0.0f);
        glVertex3f(0.65f, 0.3f, 0.0f);
        glVertex3f(0.65f, 0.4f, 0.0f);
        glVertex3f(0.35f, 0.4f, 0.0f);
    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(230, 230, "PERSEGI", NULL, NULL);
    glfwMakeContextCurrent(window);

    // Background hitam
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Koordinat 0 - 1
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);

    while (!glfwWindowShouldClose(window)){
        persegi();

        glFlush();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}