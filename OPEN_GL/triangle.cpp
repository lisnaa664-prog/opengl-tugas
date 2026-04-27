#include <GLFW/glfw3.h>
#include <cmath>

float angle = 0.0f;

void drawTriangle() {
    glBegin(GL_TRIANGLES);

    glColor3f(1,0,0);
    glVertex2f(0.0f,0.5f);

    glColor3f(0,1,0);
    glVertex2f(-0.5f,-0.5f);

    glColor3f(0,0,1);
    glVertex2f(0.5f,-0.5f);

    glEnd();
}

int main() {
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(800,600,"OpenGL Triangle",NULL,NULL);
    glfwMakeContextCurrent(window);

    while (!glfwWindowShouldClose(window)) {

        glClear(GL_COLOR_BUFFER_BIT);

        glPushMatrix();
        glRotatef(angle,0,0,1);
        drawTriangle();
        glPopMatrix();

        angle += 0.5f;

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
}