#include <GLFW/glfw3.h>
#include <cmath>

// Fungsi gambar lingkaran
void drawCircle(float x, float y, float radius) {
    int lineAmount = 100;
    float PI = 3.1415926;

    glBegin(GL_LINE_LOOP);
    for(int i = 0; i < lineAmount; i++) {
        float angle = 2 * PI * i / lineAmount;
        glVertex2f(
            x + radius * cos(angle),
            y + radius * sin(angle)
        );
    }
    glEnd();
}

int main() {
    // Inisialisasi GLFW
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(500, 500, "Latihan 1 - Wajah", NULL, NULL);
    if (!window) {
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);

    // Set background putih
    glClearColor(1.0, 1.0, 1.0, 1.0);

    // Atur koordinat
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-150, 150, -150, 150, -1, 1);

    // Loop utama
    while (!glfwWindowShouldClose(window)) {
        glClear(GL_COLOR_BUFFER_BIT);
        glColor3f(0.0, 0.0, 0.0);

        // Kepala
        drawCircle(0, 0, 80);

        // Mata
        drawCircle(-30, 30, 10);
        drawCircle(30, 30, 10);

        // Hidung
        glBegin(GL_TRIANGLES);
            glVertex2f(0, 10);
            glVertex2f(-15, -15);
            glVertex2f(15, -15);
        glEnd();

        // Mulut
        glBegin(GL_QUADS);
            glVertex2f(-30, -35);
            glVertex2f(30, -35);
            glVertex2f(30, -50);
            glVertex2f(-30, -50);
        glEnd();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}