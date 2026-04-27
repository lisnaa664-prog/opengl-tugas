#include <GLFW/glfw3.h>

void drawHouse(){
    glLineWidth(4.0f); 

    // ================= TEMBOK =================
    glColor3f(0.0f, 1.0f, 1.0f);
    glBegin(GL_QUADS);
        glVertex2f(-0.9f, -0.5f);
        glVertex2f(0.9f, -0.5f);
        glVertex2f(0.9f, 0.2f);
        glVertex2f(-0.9f, 0.2f);
    glEnd();

    // Outline tembok
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.9f, -0.5f);
        glVertex2f(0.9f, -0.5f);
        glVertex2f(0.9f, 0.2f);
        glVertex2f(-0.9f, 0.2f);
    glEnd();

    // Garis tengah
    glBegin(GL_LINES);
        glVertex2f(-0.3f, -0.5f);
        glVertex2f(-0.3f, 0.2f);
    glEnd();

    // ================= ATAP SEGITIGA =================
    glColor3f(1.0f, 0.7f, 0.0f);
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.9f, 0.2f);
        glVertex2f(-0.3f, 0.2f);
        glVertex2f(-0.6f, 0.55f); 
    glEnd();

    // Outline segitiga
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.9f, 0.2f);
        glVertex2f(-0.3f, 0.2f);
        glVertex2f(-0.6f, 0.55f);
    glEnd();

    // ================= ATAP JAJARGENJANG =================
    glColor3f(1.0f, 0.4f, 0.0f);
    glBegin(GL_QUADS);
        glVertex2f(-0.3f, 0.2f);
        glVertex2f(0.9f, 0.2f);
        glVertex2f(0.7f, 0.55f);   
        glVertex2f(-0.6f, 0.55f);  
    glEnd();

    // Outline atap samping
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.3f, 0.2f);
        glVertex2f(0.9f, 0.2f);
        glVertex2f(0.7f, 0.55f);
        glVertex2f(-0.6f, 0.55f);
    glEnd();

    // ================= PINTU =================
    glColor3f(1.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
        glVertex2f(-0.75f, -0.5f);
        glVertex2f(-0.55f, -0.5f);
        glVertex2f(-0.55f, -0.1f);
        glVertex2f(-0.75f, -0.1f);
    glEnd();

    // Outline pintu
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.75f, -0.5f);
        glVertex2f(-0.55f, -0.5f);
        glVertex2f(-0.55f, -0.1f);
        glVertex2f(-0.75f, -0.1f);
    glEnd();

    // Gagang pintu
    glPointSize(6);
    glBegin(GL_POINTS);
        glVertex2f(-0.73f, -0.3f);
    glEnd();

    // ================= JENDELA =================
    float jx = 0.2f, jy = -0.35f, s = 0.2f;

    // Outline besar
    glColor3f(0,0,0);
    glBegin(GL_LINE_LOOP);
        glVertex2f(jx, jy);
        glVertex2f(jx + 2*s, jy);
        glVertex2f(jx + 2*s, jy + 2*s);
        glVertex2f(jx, jy + 2*s);
    glEnd();

    // kiri atas
    glColor3f(0,0.8,0);
    glRectf(jx, jy+s, jx+s, jy+2*s);

    // kanan atas
    glColor3f(0.3,1.0,0.3);
    glRectf(jx+s, jy+s, jx+2*s, jy+2*s);

    // kiri bawah
    glColor3f(1,0.9,0);
    glRectf(jx, jy, jx+s, jy+s);

    // kanan bawah
    glColor3f(0.9,0.2,0.7);
    glRectf(jx+s, jy, jx+2*s, jy+s);

    // garis tengah
    glColor3f(0,0,0);
    glBegin(GL_LINES);
        glVertex2f(jx+s, jy);
        glVertex2f(jx+s, jy+2*s);

        glVertex2f(jx, jy+s);
        glVertex2f(jx+2*s, jy+s);
    glEnd();

    // outline tiap kotak
    glBegin(GL_LINE_LOOP);
        glVertex2f(jx, jy+s);
        glVertex2f(jx+s, jy+s);
        glVertex2f(jx+s, jy+2*s);
        glVertex2f(jx, jy+2*s);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2f(jx+s, jy+s);
        glVertex2f(jx+2*s, jy+s);
        glVertex2f(jx+2*s, jy+2*s);
        glVertex2f(jx+s, jy+2*s);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2f(jx, jy);
        glVertex2f(jx+s, jy);
        glVertex2f(jx+s, jy+s);
        glVertex2f(jx, jy+s);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2f(jx+s, jy);
        glVertex2f(jx+2*s, jy);
        glVertex2f(jx+2*s, jy+s);
        glVertex2f(jx+s, jy+s);
    glEnd();
}

int main(){
    if (!glfwInit()) return -1;

    GLFWwindow* window = glfwCreateWindow(600,500,"Latihan 2 - Rumah",NULL,NULL);
    glfwMakeContextCurrent(window);

    glClearColor(1,1,1,1);

    while (!glfwWindowShouldClose(window)){
        glClear(GL_COLOR_BUFFER_BIT);

        drawHouse();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}