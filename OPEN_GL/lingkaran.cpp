#include <GLFW/glfw3.h>
#include <math.h>

const double PI = 3.141592653589793;

int i, radius, jumlah_titik, x_tengah, y_tengah;

void lingkaran(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0f, 1.0f, 1.0f);

    glBegin(GL_LINE_LOOP);

    radius = 40;
    jumlah_titik = 60;
    x_tengah = 50;
    y_tengah = 50;

    for (i = 0; i <= 360; i++){
        float sudut = i * (2 * PI / jumlah_titik);
        float x = x_tengah + radius * cos(sudut);
        float y = y_tengah + radius * sin(sudut);

        glVertex2f(x / 100.0f, y / 100.0f);
    }

    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(230, 230, "LINGKARAN", NULL, NULL);
    glfwMakeContextCurrent(window);

    // Background hitam
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

    // Koordinat 0 - 1
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0);

    while (!glfwWindowShouldClose(window)){
        lingkaran();

        glFlush();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}
