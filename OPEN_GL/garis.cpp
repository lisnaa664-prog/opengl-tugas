#include <GLFW/glfw3.h>

void garis(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 1.0f, 1.0f);

    glLineWidth(3); // biar garis lebih jelas

    glBegin(GL_LINES);
        glVertex3f(0.35f, 0.3f, 0.0f);
        glVertex3f(0.65f, 0.3f, 0.0f);
    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(230, 230, "GARIS", NULL, NULL);
    glfwMakeContextCurrent(window);

    // Background hitam
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Koordinat sama seperti program kamu (0 - 1)
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);

    while (!glfwWindowShouldClose(window)){
        garis();

        glFlush();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}