#include <GLFW/glfw3.h>

void segitiga(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_TRIANGLES);
        glVertex3f(0.5f, 0.6f, 0.0f);
        glVertex3f(0.4f, 0.5f, 0.0f);
        glVertex3f(0.6f, 0.5f, 0.0f);
    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(230, 230, "SEGITIGA", NULL, NULL);
    glfwMakeContextCurrent(window);

    // Background hitam
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Koordinat 0 - 1 (sama seperti program kamu)
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);

    while (!glfwWindowShouldClose(window)){
        segitiga();

        glFlush();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}