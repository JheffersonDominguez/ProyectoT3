#include <GL/glui.h>
#include <stdio.h>
#include <windows.h>
#include <string.h>
//#include <GL/glui.h>
#include "stdafx.h"
#include <stdlib.h>
#include <GL/glut.h>
#include "glm.h"
#include "Texture.h"
//
GLMmodel* Pasto = NULL;
GLMmodel* Puerta = NULL;
GLMmodel* CaminoTierra = NULL;
GLMmodel* Madera = NULL;
GLMmodel* PozoCeleste = NULL;
GLMmodel* PiedraNegra = NULL;
GLMmodel* PiedraVerde = NULL;
GLMmodel* Tunel = NULL;
GLMmodel* PiedraGris = NULL;
GLMmodel* Tierra = NULL;
GLMmodel* PozoGris = NULL;
GLMmodel* Arbusto = NULL;
GLMmodel* Arbusto2 = NULL;
GLMmodel* Tierra2 = NULL;
GLMmodel* Montana1 = NULL;
GLMmodel* Montana2 = NULL;
GLMmodel* Montana3 = NULL;
GLMmodel* Tabla = NULL;
GLMmodel* Tabla2 = NULL;
GLMmodel* Minimonte = NULL;
GLMmodel* Barandas = NULL;
GLMmodel* AtrasMontana = NULL;
GLMmodel* Puntito = NULL;
GLMmodel* EsferaCielo = NULL;
GLMmodel* BloqueMario = NULL;
GLMmodel* CuboPregunta = NULL;
GLMmodel* Pregunta = NULL;
GLMmodel* CuerpoChomp = NULL;
GLMmodel* LenguaChomp = NULL;
GLMmodel* Cadena = NULL;
GLMmodel* Dientes = NULL;

GLMmodel* Peach = NULL;
GLMmodel* CuerpoBomb = NULL;
GLMmodel* BigoteBomb = NULL;
GLMmodel* CoronaBomb = NULL;
GLMmodel* BrazosBomb = NULL;
GLMmodel* PiernasBomb = NULL;

GLMmodel* Yoshi = NULL;

//MARIO
//CABEZA
GLMmodel* CaraMario = NULL;
GLMmodel* GorraMario = NULL;
GLMmodel* BigoteMario = NULL;
GLMmodel* CabelloMario = NULL;
GLMmodel* PatillasMario = NULL;
//TORSO
GLMmodel* OverollMario = NULL;
GLMmodel* TorsoRojoMario = NULL;
GLMmodel* Botones = NULL;
GLMmodel* CinturaMario = NULL;
//BRAZO DERECHO
GLMmodel* BrazoDerechoMario = NULL;
GLMmodel* AntebrazoDerechoMario = NULL;
GLMmodel* ManoDerechaMario = NULL;
//BRAZO IZQUIERDO
GLMmodel* BrazoIzquierdoMario = NULL;
GLMmodel* AntebrazoIzquierdoMario = NULL;
GLMmodel* ManoIzquierdaMario = NULL;
//PIERNA DERECHA
GLMmodel* PiernaDerechaMario = NULL;
GLMmodel* PantorrillaDerechaMario = NULL;
GLMmodel* PieDerechoMario = NULL;
//PIERNA IZQUIERDA
GLMmodel* PiernaIzquierdaMario = NULL;
GLMmodel* PantorillaIzquierdaMario = NULL;
GLMmodel* PieIzquierdoMario = NULL;

GLMmodel* Hongocabeza = NULL;
GLMmodel* Hongocuerpo = NULL;
GLMmodel* Hongoojo = NULL;
GLMmodel* Hongoojo2 = NULL;


//LUIGI

//CABEZA
GLMmodel* GorraLuigi = NULL;
GLMmodel* CabezaLuigi = NULL;
GLMmodel* BigoteLuigi = NULL;
GLMmodel* PatillasLuigi = NULL;
GLMmodel* CabelloLuigi = NULL;
//TORSO
GLMmodel* overollLuigi = NULL;
GLMmodel* CuerpoInteriorLuigi = NULL;
GLMmodel* BotonesLuigi = NULL;
GLMmodel* CinturaLuigi = NULL;
//PIERNA DERECHA
GLMmodel* MusloderechoLuigi = NULL;
GLMmodel* PantorrillaDerechaLuigi = NULL;
GLMmodel* PieDerechoLuigi = NULL;
//PIERNA IZQUIERDA
GLMmodel* MusloIzquierdoLuigi = NULL;
GLMmodel* PantorillaIzquierdaLuigi = NULL;
GLMmodel* PieIzquierdoLuigi = NULL;
//BRAZO DERECHO
GLMmodel* BrazoDerechoLuigi = NULL;
GLMmodel* AntebrazoDerechoLuigi = NULL;
GLMmodel* ManoDerechaLuigi = NULL;
//BRAZO IZQUIERDO
GLMmodel* BrazoIzquierdoLuigi = NULL;
GLMmodel* AntebrazoIzquierdoLuigi = NULL;
GLMmodel* ManoIzquierdaLuigi = NULL;

GLuint	texture;
Texture	treeTextureAr[45];

float anguloMovimiento = 0.0f;
float posZ = 1.4f;
float posX = -4.5f;
float rotMario = 0.0f;
int etapa = 1;  // Etapa del recorrido en cuadrado (1 a 4)
float velocidadControl = 0.003f;
float rotObjetivo = 0.0f;   // ángulo objetivo para el giro suave
bool girando = false;       // indica si Mario está girando hacia rotObjetivo
float rotVel = 0.3f;        // velocidad angular del giro (grados por frame)
int   main_window;

// --------------------------- LUZ AMBIENTAL ---------------------------
int modoLuz = 0; // 0 = Mañana, 1 = Tarde, 2 = Noche
int modoAlambrado = 0;
// --------------------------- NUEVA VARIABLE ---------------------------
float escalaAFK = 1.0f;  // Escala de los modelos AFK (editable con GLUI)
// --------------------------- CONSTANTES ---------------------------

const float PI_F = 3.14159265358979323846f;

// --------------------------- CÁMARA ORBITAL (controlable) ---------------------------
float camAngleX = 30.0f, camAngleY = 30.0f; // ángulos (grados)
float camDist   = 5.0f; // radio de la órbita (ajustado para ver bien la escena)

bool LoadTreeTextures()
{
	int i;
	if (LoadTGA(&treeTextureAr[0], "modelos/12436720_c.tga")&& LoadTGA(&treeTextureAr[1], "modelos/41A41EE3_c.tga")
     && LoadTGA(&treeTextureAr[2], "modelos/6B2D96F_c.tga")&& LoadTGA(&treeTextureAr[3], "modelos/359289F2_c.tga")
     && LoadTGA(&treeTextureAr[4], "modelos/10E99677_c.tga")&& LoadTGA(&treeTextureAr[5], "modelos/1B46C8C_c.tga")
     && LoadTGA(&treeTextureAr[6], "modelos/C1DF883_c.tga")&& LoadTGA(&treeTextureAr[7], "modelos/3D49A9D5_c.tga")
     && LoadTGA(&treeTextureAr[8], "modelos/6C631877_c.tga")&& LoadTGA(&treeTextureAr[9], "modelos/6E3A21B_c.tga")
     && LoadTGA(&treeTextureAr[10], "modelos/275F399C_c.tga")&& LoadTGA(&treeTextureAr[11], "modelos/4020CDFE_c.tga")
     && LoadTGA(&treeTextureAr[12], "modelos/6B1A233B_c.tga")&& LoadTGA(&treeTextureAr[13], "modelos/574B138E_c.tga")
     && LoadTGA(&treeTextureAr[14], "modelos/1FAAE88D_c.tga")&& LoadTGA(&treeTextureAr[15], "modelos/3F485258_c.tga")
     && LoadTGA(&treeTextureAr[16], "modelos/CIELOHDR.tga") && LoadTGA(&treeTextureAr[17], "modelos/CuerpoPregunta.tga")
     && LoadTGA(&treeTextureAr[18], "modelos/Signo.tga")&& LoadTGA(&treeTextureAr[19], "modelos/images.tga")
     && LoadTGA(&treeTextureAr[20], "modelos/black-metal-background-or-texture-free-photo.tga")&& LoadTGA(&treeTextureAr[21], "modelos/lengua.tga")
     && LoadTGA(&treeTextureAr[22],"modelos/resumen-superficie-y-texturas-de-muro-de-piedra-de-hormigon-blanco.tga")&& LoadTGA(&treeTextureAr[23], "modelos/texture-of-stainless-steel-pipe-abstract-background-free-photo.tga")
     && LoadTGA(&treeTextureAr[24], "modelos/Peach_grp.tga")&& LoadTGA(&treeTextureAr[25], "modelos/72665297-dark-blue-metallic-foil-texture-background-with-lines.tga")
     && LoadTGA(&treeTextureAr[26], "modelos/photo-1613375920388-f1f70f341f8a.tga")&& LoadTGA(&treeTextureAr[27], "modelos/vector-apr-2018-19.tga")
     && LoadTGA(&treeTextureAr[28], "modelos/yoshi_grp.tga")&& LoadTGA(&treeTextureAr[29], "modelos/Material_1_baseColor.tga")
     && LoadTGA(&treeTextureAr[30], "modelos/Material_10_baseColor.tga")&& LoadTGA(&treeTextureAr[31], "modelos/Material_12_baseColor.tga")
     && LoadTGA(&treeTextureAr[32], "modelos/Material_4_baseColor.tga")&& LoadTGA(&treeTextureAr[33], "modelos/Material_2_baseColor.tga")
     && LoadTGA(&treeTextureAr[34], "modelos/Material_0_baseColor.tga")&& LoadTGA(&treeTextureAr[35], "modelos/Material_3_baseColor.tga")
     && LoadTGA(&treeTextureAr[36], "modelos/Material_18_baseColor.tga")&& LoadTGA(&treeTextureAr[37], "modelos/premium_photo-1756717224764-dff99f3fcee1.tga")
     && LoadTGA(&treeTextureAr[38], "modelos/Material_5_baseColor.tga")&& LoadTGA(&treeTextureAr[39], "modelos/Shirt-Hat.tga")
     && LoadTGA(&treeTextureAr[40], "modelos/Side burns.tga")&& LoadTGA(&treeTextureAr[41], "modelos/Logo.tga")
     && LoadTGA(&treeTextureAr[42], "modelos/Hair.tga")&& LoadTGA(&treeTextureAr[43], "modelos/Mustashe.tga"))
	{
		for (i = 0; i<45;i++){
			glGenTextures(1, &treeTextureAr[i].texID);
			glBindTexture(GL_TEXTURE_2D, treeTextureAr[i].texID);
			glTexImage2D(GL_TEXTURE_2D, 0, treeTextureAr[i].bpp / 8, treeTextureAr[i].width, treeTextureAr[i].height, 0, treeTextureAr[i].type, GL_UNSIGNED_BYTE, treeTextureAr[i].imageData);

			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
			glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
			glEnable(GL_TEXTURE_2D);
			if (treeTextureAr[i].imageData)
			{
				free(treeTextureAr[i].imageData);
			}
		}
		return true;
	}
	else
	{
		return false;
	}
}
void actualizarLuz() {
    GLfloat luzAmbiente[4];
    GLfloat luzDifusa[4];
    GLfloat luzPosicion[] = { 0.0f, 5.0f, 5.0f, 1.0f };

    switch (modoLuz) {
        case 0: // Mañana
            luzAmbiente[0] = 0.8f; luzAmbiente[1] = 0.8f; luzAmbiente[2] = 0.6f; luzAmbiente[3] = 1.0f;
            luzDifusa[0]  = 1.0f; luzDifusa[1]  = 1.0f; luzDifusa[2]  = 0.8f; luzDifusa[3]  = 1.0f;
            break;
        case 1: // Tarde
            luzAmbiente[0] = 0.8f; luzAmbiente[1] = 0.6f; luzAmbiente[2] = 0.4f; luzAmbiente[3] = 1.0f;
            luzDifusa[0]  = 1.0f; luzDifusa[1]  = 0.8f; luzDifusa[2]  = 0.6f; luzDifusa[3]  = 1.0f;
            break;
        case 2: // Noche
            luzAmbiente[0] = 0.2f; luzAmbiente[1] = 0.2f; luzAmbiente[2] = 0.4f; luzAmbiente[3] = 1.0f;
            luzDifusa[0]  = 0.4f; luzDifusa[1]  = 0.4f; luzDifusa[2]  = 0.7f; luzDifusa[3]  = 1.0f;
            break;
    }
    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);

    glLightfv(GL_LIGHT0, GL_AMBIENT,  luzAmbiente);
    glLightfv(GL_LIGHT0, GL_DIFFUSE,  luzDifusa);
    glLightfv(GL_LIGHT0, GL_POSITION, luzPosicion);

    glEnable(GL_COLOR_MATERIAL);
    glColorMaterial(GL_FRONT, GL_AMBIENT_AND_DIFFUSE);
}

void actualizarModoAlambrado() {
    if (modoAlambrado)
        glPolygonMode(GL_FRONT_AND_BACK, GL_LINE); // Dibuja en modo alámbrico
    else
        glPolygonMode(GL_FRONT_AND_BACK, GL_FILL); // Dibuja en modo sólido normal

    glutPostRedisplay();
}

void init(void)
{
	glClearColor(0.0, 0.0, 0.0, 0.0);
	LoadTreeTextures();
	actualizarLuz();
	glEnable(GL_DEPTH_TEST);
	glShadeModel(GL_SMOOTH);
}

void ModelosAFK() {
    glPushMatrix();
    glScalef(escalaAFK, escalaAFK, escalaAFK);
	glPushMatrix();
    glTranslatef(-3.0f,0.0f,2.2f);
    glBindTexture(GL_TEXTURE_2D, treeTextureAr[19].texID);
	glmDraw(BloqueMario, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-3.4f,0.0f,2.2f);
    glBindTexture(GL_TEXTURE_2D, treeTextureAr[19].texID);
	glmDraw(BloqueMario, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-2.6f,0.0f,2.2f);
    glBindTexture(GL_TEXTURE_2D, treeTextureAr[19].texID);
	glmDraw(BloqueMario, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
	glTranslatef(-5.1f,4.1f,2.2f);
    glBindTexture(GL_TEXTURE_2D, treeTextureAr[17].texID);
	glmDraw(CuboPregunta, GLM_SMOOTH | GLM_TEXTURE);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[18].texID);
	glmDraw(Pregunta, GLM_SMOOTH | GLM_TEXTURE);
	glPopMatrix(); // restauramos

	//CHOMP
	glPushMatrix();
	glTranslatef(1.0f,2.8f,1.5f);
	glRotatef(240.0f, 0.0f, 1.0f, 0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[20].texID);
	glmDraw(CuerpoChomp, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[21].texID);
	glmDraw(LenguaChomp, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[23].texID);
	glmDraw(Cadena, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[22].texID);
	glmDraw(Dientes, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(2.4f,5.95f,-4.5f);
    glRotatef(-45.0f, 0.0f, 1.0f, 0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[24].texID);
	glmDraw(Peach, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(3.4f,5.95f,-4.5f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[25].texID);
	glmDraw(CuerpoBomb, GLM_SMOOTH | GLM_TEXTURE);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[22].texID);
	glmDraw(BigoteBomb, GLM_SMOOTH | GLM_TEXTURE);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[17].texID);
	glmDraw(CoronaBomb, GLM_SMOOTH | GLM_TEXTURE);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[26].texID);
	glmDraw(BrazosBomb, GLM_SMOOTH | GLM_TEXTURE);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[27].texID);
	glmDraw(PiernasBomb, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(3.6f,4.90f,1.8f);
    glRotatef(-45.0f, 0.0f, 1.0f, 0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[28].texID);
	glmDraw(Yoshi, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPopMatrix();
}

// Función de inicialización GLUI
// ---------------------------------------------------------------
void initGLUI() {
    GLUI *glui = GLUI_Master.create_glui_subwindow(main_window, GLUI_SUBWINDOW_RIGHT);
    glui->add_separator();
    // Slider para la escala
    glui->add_statictext("Control de Altura de modelos (AFK)");
    GLUI_Spinner *spinnerEscala = glui->add_spinner("Escala:", GLUI_SPINNER_FLOAT, &escalaAFK);
    spinnerEscala->set_float_limits(0.1f, 4.0f); // límites razonables
    spinnerEscala->set_speed(0.1);

    glui->add_separator();
    glui->add_statictext("Control de velocidad");
    // Control de velocidad (si lo deseas también)
    GLUI_Spinner *spinnerVel = glui->add_spinner("Velocidad Mario:", GLUI_SPINNER_FLOAT, &velocidadControl);
    spinnerVel->set_float_limits(0.001f, 0.05f);
    // 🔹 NUEVO CONTROL: velocidad de rotación
    GLUI_Spinner *spinnerRot = glui->add_spinner("Velocidad Rotacion:", GLUI_SPINNER_FLOAT, &rotVel);
    spinnerRot->set_float_limits(0.1f, 3.0f);  // puedes ajustar los límites
    spinnerRot->set_speed(0.1);

    glui->add_separator();
    glui->add_statictext("Iluminacion ambiental");
    GLUI_RadioGroup *radioLuz = glui->add_radiogroup(&modoLuz, -1, (GLUI_Update_CB)actualizarLuz);
    glui->add_radiobutton_to_group(radioLuz, "Amanecer:");
    glui->add_radiobutton_to_group(radioLuz, "Tarde:");
    glui->add_radiobutton_to_group(radioLuz, "Noche:");
    glui->add_separator();
    GLUI_Checkbox *checkAlambre = glui->add_checkbox("Modo alambres", &modoAlambrado, -1, (GLUI_Update_CB)actualizarModoAlambrado);
    glui->add_separator();
    glui->add_button("Salir", 0, (GLUI_Update_CB)exit);

    glui->set_main_gfx_window(main_window);
    GLUI_Master.set_glutIdleFunc(NULL);
}

void LuigiJerarquerizado(){
    //TORSO
    glTranslatef(-4.5f, 2.43f, 1.4f);
    glPushMatrix();
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
        glmDraw(overollLuigi, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[39].texID);
        glmDraw(CuerpoInteriorLuigi, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[36].texID);
        glmDraw(BotonesLuigi, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
        glmDraw(CinturaLuigi, GLM_SMOOTH | GLM_TEXTURE);

        //CABEZA - NIVEL 2
        glPushMatrix();
            //glRotatef(rotCabeza, 0, 0, 1);  // giro leve en eje Y
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[29].texID);
            glmDraw(CabezaLuigi, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[41].texID);
            glmDraw(GorraLuigi, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[43].texID);
            glmDraw(BigoteLuigi, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[40].texID);
            glmDraw(PatillasLuigi, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[42].texID);
            glmDraw(CabelloLuigi, GLM_SMOOTH | GLM_TEXTURE);
        glPopMatrix();

        //BRAZO IZQUIERDO - NIVEL 2
        glPushMatrix();
            //glRotatef(movBrazo, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[39].texID);
            glmDraw(BrazoIzquierdoLuigi, GLM_SMOOTH | GLM_TEXTURE);
            //ANTEBRAZO IZQUIERDO NIVEL 3
            glPushMatrix();
                //glRotatef(movAntebrazo, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[39].texID);
                glmDraw(AntebrazoIzquierdoLuigi, GLM_SMOOTH | GLM_TEXTURE);
                //MANO IZQUIERDA - NIVEL 4
                glPushMatrix();
                    //glRotatef(rotCabeza, 0, 0, 1);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                    glmDraw(ManoIzquierdaLuigi, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //BRAZO DERECHO - NIVEL 2
        glPushMatrix();
            //glRotatef(-movBrazo, 1, 0, 0); // opuesto al otro brazo
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[39].texID);
            glmDraw(BrazoDerechoLuigi, GLM_SMOOTH | GLM_TEXTURE);
            //ANTEBRAZO DERECHO - NIVEL 3
            glPushMatrix();
                //glRotatef(-movAntebrazo, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[39].texID);
                glmDraw(AntebrazoDerechoLuigi, GLM_SMOOTH | GLM_TEXTURE);
                //MANO DERECHA - NIVEL 4
                glPushMatrix();
                    //glRotatef(rotCabeza, 0, 0, 1);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                    glmDraw(ManoDerechaLuigi, GLM_SMOOTH | GLM_TEXTURE);
                    //HONGO - NIVEL 5
                    glPushMatrix();
                        glTranslatef(0.14f,0.14f,0.0f);
                        //glRotatef(rotCabeza, 0, 0, 1);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
                        glmDraw(Hongocabeza, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                        glmDraw(Hongocuerpo, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[20].texID);
                        glmDraw(Hongoojo, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[20].texID);
                        glmDraw(Hongoojo2, GLM_SMOOTH | GLM_TEXTURE);
                    glPopMatrix();
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //PIERNA IZQUIERDA - NIVEL 2
        glPushMatrix();
            //glRotatef(movPierna, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
            glmDraw(MusloIzquierdoLuigi, GLM_SMOOTH | GLM_TEXTURE);
            //PANTORRILLA IZQUIERDA - NIVEL 3
            glPushMatrix();
            //glRotatef(movPantorrilla, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
                glmDraw(PantorillaIzquierdaLuigi, GLM_SMOOTH | GLM_TEXTURE);
                //PIE IZQUIERDO - NIVEL 4
                glPushMatrix();
                    //glRotatef(movPie, 1, 0, 0);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[38].texID);
                    glmDraw(PieIzquierdoLuigi, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //PIERNA DERECHA - NIVEL 2
        glPushMatrix();
            //glRotatef(-movPierna, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
            glmDraw(MusloderechoLuigi, GLM_SMOOTH | GLM_TEXTURE);
            //PANTORRILLA DERECHA - NIVEL 3
            glPushMatrix();
                //glRotatef(-movPantorrilla, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
                glmDraw(PantorrillaDerechaLuigi, GLM_SMOOTH | GLM_TEXTURE);
                //PIE DERECHO - NIVEL 4
                glPushMatrix();
                    //glRotatef(-movPie, 1, 0, 0);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[38].texID);
                    glmDraw(PieDerechoLuigi, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();
    glPopMatrix();
}
void MarioJerarquerizado(){
    float movBrazo = sin(anguloMovimiento) * 0.6f;    // ±10°
    float movAntebrazo = sin(anguloMovimiento * 1.5f) * 1.0f;
    float movPierna = -sin(anguloMovimiento) * 1.0f;  // ±12°
    float movPantorrilla = -sin(anguloMovimiento * 1.5f) * 1.0f;
    float rotCabeza = sin(anguloMovimiento * 0.5f) * 10.0f; // ±5°
    float movPie = sin(anguloMovimiento * 1.0f) * 0.6f;
    //TORSO - NIVEL 1
    glPushMatrix();
    glTranslatef(posX, 2.7f, posZ);
    glRotatef(rotMario, 0, 1, 0);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
        glmDraw(OverollMario, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
        glmDraw(TorsoRojoMario, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[36].texID);
        glmDraw(Botones, GLM_SMOOTH | GLM_TEXTURE);
        glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
        glmDraw(CinturaMario, GLM_SMOOTH | GLM_TEXTURE);

        //CABEZA - NIVEL 2
        glPushMatrix();
            glRotatef(rotCabeza, 0, 0, 1);  // giro leve en eje Y
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[29].texID);
            glmDraw(CaraMario, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[32].texID);
            glmDraw(GorraMario, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[33].texID);
            glmDraw(BigoteMario, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[34].texID);
            glmDraw(PatillasMario, GLM_SMOOTH | GLM_TEXTURE);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[35].texID);
            glmDraw(CabelloMario, GLM_SMOOTH | GLM_TEXTURE);
        glPopMatrix();

        //BRAZO IZQUIERDO - NIVEL 2
        glPushMatrix();
            glRotatef(movBrazo, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
            glmDraw(BrazoIzquierdoMario, GLM_SMOOTH | GLM_TEXTURE);
            //ANTEBRAZO IZQUIERDO NIVEL 3
            glPushMatrix();
                glRotatef(movAntebrazo, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
                glmDraw(AntebrazoIzquierdoMario, GLM_SMOOTH | GLM_TEXTURE);
                //MANO IZQUIERDA - NIVEL 4
                glPushMatrix();
                    glRotatef(rotCabeza, 0, 0, 1);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                    glmDraw(ManoIzquierdaMario, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //BRAZO DERECHO - NIVEL 2
        glPushMatrix();
            glRotatef(-movBrazo, 1, 0, 0); // opuesto al otro brazo
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
            glmDraw(BrazoDerechoMario, GLM_SMOOTH | GLM_TEXTURE);
            //ANTEBRAZO DERECHO - NIVEL 3
            glPushMatrix();
                glRotatef(-movAntebrazo, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
                glmDraw(AntebrazoDerechoMario, GLM_SMOOTH | GLM_TEXTURE);
                //MANO DERECHA - NIVEL 4
                glPushMatrix();
                    glRotatef(rotCabeza, 0, 0, 1);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                    glmDraw(ManoDerechaMario, GLM_SMOOTH | GLM_TEXTURE);
                    //HONGO - NIVEL 5
                    glPushMatrix();
                        glTranslatef(0.1f, -0.17f, -0.95f);
                        glRotatef(rotCabeza, 0, 0, 1);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[31].texID);
                        glmDraw(Hongocabeza, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[37].texID);
                        glmDraw(Hongocuerpo, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[20].texID);
                        glmDraw(Hongoojo, GLM_SMOOTH | GLM_TEXTURE);
                        glBindTexture(GL_TEXTURE_2D, treeTextureAr[20].texID);
                        glmDraw(Hongoojo2, GLM_SMOOTH | GLM_TEXTURE);
                    glPopMatrix();
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //PIERNA IZQUIERDA - NIVEL 2
        glPushMatrix();
            glRotatef(movPierna, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
            glmDraw(PiernaIzquierdaMario, GLM_SMOOTH | GLM_TEXTURE);
            //PANTORRILLA IZQUIERDA - NIVEL 3
            glPushMatrix();
            glRotatef(movPantorrilla, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
                glmDraw(PantorillaIzquierdaMario, GLM_SMOOTH | GLM_TEXTURE);
                //PIE IZQUIERDO - NIVEL 4
                glPushMatrix();
                    glRotatef(movPie, 1, 0, 0);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[38].texID);
                    glmDraw(PieIzquierdoMario, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

        //PIERNA DERECHA - NIVEL 2
        glPushMatrix();
            glRotatef(-movPierna, 1, 0, 0);
            glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
            glmDraw(PiernaDerechaMario, GLM_SMOOTH | GLM_TEXTURE);
            //PANTORRILLA DERECHA - NIVEL 3
            glPushMatrix();
                glRotatef(-movPantorrilla, 1, 0, 0);
                glBindTexture(GL_TEXTURE_2D, treeTextureAr[30].texID);
                glmDraw(PantorrillaDerechaMario, GLM_SMOOTH | GLM_TEXTURE);
                //PIE DERECHO - NIVEL 4
                glPushMatrix();
                    glRotatef(-movPie, 1, 0, 0);
                    glBindTexture(GL_TEXTURE_2D, treeTextureAr[38].texID);
                    glmDraw(PieDerechoMario, GLM_SMOOTH | GLM_TEXTURE);
                glPopMatrix();
            glPopMatrix();
        glPopMatrix();

    glPopMatrix();
}
void Terreno() {
	glPushMatrix();
	glTranslatef(0.0f,-30.0f,0.0f);
    glScalef(8.0f, 8.0f, 8.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[0].texID);
	glmDraw(Pasto, GLM_SMOOTH | GLM_TEXTURE);

	//glTranslatef(0.0f,0.0f,0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[1].texID);
	glmDraw(Puerta, GLM_SMOOTH | GLM_TEXTURE);

	//glTranslatef(0.0f,0.0f,0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[2].texID);
	glmDraw(CaminoTierra, GLM_SMOOTH | GLM_TEXTURE);

    //glTranslatef(0.0f,0.0f,0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[3].texID);
	glmDraw(Madera, GLM_SMOOTH | GLM_TEXTURE);

	//glTranslatef(0.0f,0.0f,0.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[4].texID);
	glmDraw(PozoCeleste, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[15].texID);
	glmDraw(PiedraNegra, GLM_SMOOTH | GLM_TEXTURE);

    glBindTexture(GL_TEXTURE_2D, treeTextureAr[6].texID);
	glmDraw(PiedraVerde, GLM_SMOOTH | GLM_TEXTURE);

    glBindTexture(GL_TEXTURE_2D, treeTextureAr[7].texID);
	glmDraw(Tunel, GLM_SMOOTH | GLM_TEXTURE);

    glBindTexture(GL_TEXTURE_2D, treeTextureAr[8].texID);
	glmDraw(PiedraGris, GLM_SMOOTH | GLM_TEXTURE);

    glBindTexture(GL_TEXTURE_2D, treeTextureAr[14].texID);
	glmDraw(Tierra, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[5].texID);
	glmDraw(PozoGris, GLM_SMOOTH | GLM_TEXTURE);

    glBindTexture(GL_TEXTURE_2D, treeTextureAr[10].texID);
	glmDraw(Arbusto2, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[11].texID);
	glmDraw(Arbusto, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[14].texID);
	glmDraw(Tierra2, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[0].texID);
	glmDraw(Montana1, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[2].texID);
	glmDraw(Montana2, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[9].texID);
	glmDraw(Montana3, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[3].texID);
	glmDraw(Tabla, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[12].texID);
	glmDraw(Tabla2, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[0].texID);
	glmDraw(Minimonte, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[13].texID);
	glmDraw(Barandas, GLM_SMOOTH | GLM_TEXTURE);

	glBindTexture(GL_TEXTURE_2D, treeTextureAr[14].texID);
	glmDraw(AtrasMontana, GLM_SMOOTH | GLM_TEXTURE);
    glPopMatrix();

    glPushMatrix();
    glRotatef(180.0f, 1.0f, 0.0f, 0.0f);
    glScalef(2.0f, 2.0f, 2.0f);
	glBindTexture(GL_TEXTURE_2D, treeTextureAr[16].texID);
	glmDraw(EsferaCielo, GLM_SMOOTH | GLM_TEXTURE);
	glPopMatrix(); // restauramos
}


void animar(int valor)
{
    // usa la velocidad controlada por GLUI
    float v = velocidadControl;

    // Giro suave si corresponde
    if (girando) {
        if (fabs(rotMario - rotObjetivo) > 1.0f) {
            if (rotMario < rotObjetivo) rotMario += rotVel;
            else rotMario -= rotVel;
        } else {
            rotMario = rotObjetivo;
            girando = false;
        }
    } else {
        // Actualiza etapas (idéntico a tu lógica, adaptado a variables globales)
        switch (etapa) {
            case 1: // Avanza en eje Z (1.4 → 3.5)
                posZ += v;
                rotMario = 0.0f;
                if (posZ >= 3.0f) {
                    etapa = 2;
                    rotObjetivo = -90.0f; // girar a la derecha
                    girando = true;
                }
                break;

            case 2: // Derecha (X: -4.0 → -6.5)
                posX -= v;
                rotMario = 270.0f;
                if (posX <= -6.0f) {
                    etapa = 3;
                    rotObjetivo = 180.0f;
                    girando = true;
                }
                break;

            case 3: // Regresa en Z (3.5 → 1.4)
                posZ -= v;
                rotMario = 180.0f;
                if (posZ <= 1.5f) {
                    etapa = 4;
                    rotObjetivo = 90.0f;
                    girando = true;
                }
                break;

            case 4: // Izquierda (X: -6.5 → -4.0)
                posX += v;
                rotMario = 90.0f;
                if (posX >= -4.4f) {
                    etapa = 1;
                    rotObjetivo = 0.0f;
                    girando = true;
                }
                break;
        }
    }

    // pide redibujado una vez por frame
    glutPostRedisplay();

    // volver a llamar cada ~16 ms (~60 FPS)
    glutTimerFunc(16, animar, 0);
}
void graficar(void)
{
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	// Cámara orbital: calculada con camAngleX, camAngleY y camDist
    float camX = camDist * cosf(camAngleY * PI_F / 180.0f) * cosf(camAngleX * PI_F / 180.0f);
    float camY = camDist * sinf(camAngleX * PI_F / 180.0f);
    float camZ = camDist * sinf(camAngleY * PI_F / 180.0f) * cosf(camAngleX * PI_F / 180.0f);

    gluLookAt(camX, camY, camZ,   // eye
              0.0f, 0.0f, 0.0f,   // center
              0.0f, 1.0f, 0.0f);  // up


    anguloMovimiento += 0.05f;
    // Movimiento en cuadrado de Mario
    float velocidad = 0.003f;
    actualizarLuz();
    Terreno();

    glPushMatrix();
    glTranslatef(0.0f,-30.0f,0.0f);
    glScalef(8.0f, 8.0f, 8.0f);
    ModelosAFK();
    MarioJerarquerizado();
    LuigiJerarquerizado();
    glPopMatrix();
    glutSwapBuffers();

}

void redimensionar(int w, int h)
{
	glViewport(0, 0, (GLsizei)w, (GLsizei)h);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluPerspective(45.0, (GLfloat)w / (GLfloat)h, 1.0, 500.0);
}

// --------------------------- CONTROL DE CÁMARA (teclado) ---------------------------
void keyboard(unsigned char key, int x, int y) {
    switch (key) {
        case 'w': camDist -= 2.0f; if (camDist < 5.0f) camDist = 5.0f; break; // acercar
        case 's': camDist += 2.0f; break; // alejar
        case 't': camAngleX = 90.0f; camAngleY = 0.0f; break; // vista desde arriba
        case 'r': camAngleX = 20.0f; camAngleY = 30.0f; camDist = 1.0f; break; // reset
        case 27: exit(0); // ESC salir
    }
    glutPostRedisplay();
}

void specialKeys(int key, int x, int y) {
    switch (key) {
        case GLUT_KEY_LEFT:  camAngleY -= 5.0f; break; // rotar izquierda
        case GLUT_KEY_RIGHT: camAngleY += 5.0f; break; // rotar derecha
        case GLUT_KEY_UP:    camAngleX += 5.0f; if (camAngleX > 89.0f) camAngleX = 89.0f; break;
        case GLUT_KEY_DOWN:  camAngleX -= 5.0f; if (camAngleX < -89.0f) camAngleX = -89.0f; break;
    }
    glutPostRedisplay();
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_RGB | GLUT_DEPTH | GLUT_DOUBLE);
	glutInitWindowSize(1600, 900);
	glutInitWindowPosition(100, 100);
	main_window = glutCreateWindow("T2_Computacion grafica");
	init();

	Pasto = glmReadOBJ("modelos/Pasto.obj");
	Puerta = glmReadOBJ("modelos/Puerta.obj");
	CaminoTierra = glmReadOBJ("modelos/CaminoTierra.obj");
	Madera = glmReadOBJ("modelos/Madera.obj");
	PozoCeleste = glmReadOBJ("modelos/PozoCeleste.obj");
	PiedraNegra = glmReadOBJ("modelos/PiedraNegra.obj");
	PiedraVerde = glmReadOBJ("modelos/PiedraVerde.obj");
	Tunel = glmReadOBJ("modelos/Tunel.obj");
	PiedraGris = glmReadOBJ("modelos/PiedraGris.obj");
	Tierra = glmReadOBJ("modelos/Tierra.obj");
	PozoGris= glmReadOBJ("modelos/PozoGris.obj");
	Arbusto= glmReadOBJ("modelos/Arbusto.obj");
	Arbusto2= glmReadOBJ("modelos/Arbusto2.obj");
	Tierra2= glmReadOBJ("modelos/Tierra2.obj");
	Montana1= glmReadOBJ("modelos/Montana1.obj");
	Montana2= glmReadOBJ("modelos/Montana2.obj");
	Montana3= glmReadOBJ("modelos/Montana3.obj");
	Tabla= glmReadOBJ("modelos/Tabla.obj");
	Tabla2= glmReadOBJ("modelos/Tabla2.obj");
	Minimonte= glmReadOBJ("modelos/Minimonte.obj");
	Barandas= glmReadOBJ("modelos/Barandas.obj");
    AtrasMontana= glmReadOBJ("modelos/Barandas.obj");


    EsferaCielo= glmReadOBJ("modelos/EsferitaCielo2.obj");
    BloqueMario= glmReadOBJ("modelos/BloqueMario2.obj");
    CuboPregunta= glmReadOBJ("modelos/CuboPregunta.obj");
    Pregunta= glmReadOBJ("modelos/Pregunta.obj");
    CuerpoChomp= glmReadOBJ("modelos/CuerpoChomp.obj");
    LenguaChomp= glmReadOBJ("modelos/LenguaChomp.obj");
    Cadena= glmReadOBJ("modelos/Cadena.obj");
    Dientes= glmReadOBJ("modelos/Dientes.obj");
    Peach= glmReadOBJ("modelos/Peach.obj");
    CuerpoBomb= glmReadOBJ("modelos/CuerpoBomb.obj");
    BigoteBomb= glmReadOBJ("modelos/BigoteBomb.obj");
    CoronaBomb= glmReadOBJ("modelos/CoronaBomb.obj");
    BrazosBomb= glmReadOBJ("modelos/BrazosBomb.obj");
    PiernasBomb= glmReadOBJ("modelos/PiernasBomb.obj");
    Yoshi= glmReadOBJ("modelos/yoshi.obj");


    CaraMario= glmReadOBJ("modelos/CaraMario.obj");
    GorraMario= glmReadOBJ("modelos/GorraMario.obj");
    BigoteMario= glmReadOBJ("modelos/BigoteMario.obj");
    CabelloMario= glmReadOBJ("modelos/PeloMario.obj");
    PatillasMario= glmReadOBJ("modelos/PatillasMario.obj");

    OverollMario= glmReadOBJ("modelos/OverollMario.obj");
    TorsoRojoMario= glmReadOBJ("modelos/TorsoRojoMario.obj");
    Botones= glmReadOBJ("modelos/BotonesMario.obj");
    CinturaMario= glmReadOBJ("modelos/CinturaMario.obj");

    BrazoDerechoMario= glmReadOBJ("modelos/BrazoDerechoMario.obj");
    ManoDerechaMario= glmReadOBJ("modelos/ManoDerechaMario.obj");
    AntebrazoDerechoMario= glmReadOBJ("modelos/AntebrazoDerechoMario.obj");

    BrazoIzquierdoMario= glmReadOBJ("modelos/BrazoIzquierdoMario.obj");
    AntebrazoIzquierdoMario= glmReadOBJ("modelos/AntebrazoIzquierdoMario.obj");
    ManoIzquierdaMario= glmReadOBJ("modelos/ManoIzquierdaMario.obj");

    PiernaDerechaMario= glmReadOBJ("modelos/PiernaDerechaMario.obj");
    PantorrillaDerechaMario= glmReadOBJ("modelos/PantorrillaDerechaMario.obj");
    PieDerechoMario= glmReadOBJ("modelos/PieDerechoMario.obj");

    PiernaIzquierdaMario= glmReadOBJ("modelos/PiernaIzquierdaMario.obj");
    PantorillaIzquierdaMario= glmReadOBJ("modelos/PantorillaIzquierdaMario.obj");
    PieIzquierdoMario= glmReadOBJ("modelos/PieIzquierdoMario.obj");

    Hongocabeza = glmReadOBJ("modelos/hongocabeza.obj");
    Hongocuerpo = glmReadOBJ("modelos/hongocuerpo.obj");
    Hongoojo= glmReadOBJ("modelos/hongoojo.obj");
    Hongoojo2= glmReadOBJ("modelos/hongoojo2.obj");

    //luigi
    CuerpoInteriorLuigi= glmReadOBJ("modelos/CuerpoInteriorLuigi.obj");
    overollLuigi= glmReadOBJ("modelos/overollLuigi.obj");
    BotonesLuigi= glmReadOBJ("modelos/BotonesLuigi.obj");
    CinturaLuigi= glmReadOBJ("modelos/CinturaLuigi.obj");

    MusloderechoLuigi= glmReadOBJ("modelos/MusloDerechoLuigi.obj");
    PantorrillaDerechaLuigi= glmReadOBJ("modelos/PantorillaDerechaLuigi.obj");
    PieDerechoLuigi= glmReadOBJ("modelos/PieDerechoLuigi.obj");

    MusloIzquierdoLuigi= glmReadOBJ("modelos/MusloIzquierdoLuigi.obj");
    PantorillaIzquierdaLuigi= glmReadOBJ("modelos/PantorrillaIzquierdaLuigi.obj");
    PieIzquierdoLuigi= glmReadOBJ("modelos/PieIzquierdoLuigi.obj");

    BrazoDerechoLuigi= glmReadOBJ("modelos/brazoderechoLuigi.obj");
    AntebrazoDerechoLuigi= glmReadOBJ("modelos/antebrazoDerechoLuigi.obj");
    ManoDerechaLuigi= glmReadOBJ("modelos/manoDerechaLuigi.obj");

    BrazoIzquierdoLuigi= glmReadOBJ("modelos/BrazoIzquierdoLuigi.obj");
    AntebrazoIzquierdoLuigi= glmReadOBJ("modelos/antebrazoIzquierdoLuigi.obj");
    ManoIzquierdaLuigi= glmReadOBJ("modelos/ManoIzquierdaLuigi.obj");

    GorraLuigi= glmReadOBJ("modelos/gorraLuigi.obj");
    CabezaLuigi= glmReadOBJ("modelos/cabezaLuigi.obj");
    BigoteLuigi= glmReadOBJ("modelos/bigoteLuigi.obj");
    PatillasLuigi= glmReadOBJ("modelos/PatillasLuigi.obj");
    CabelloLuigi= glmReadOBJ("modelos/cabelloLuigi.obj");

	glutDisplayFunc(graficar);
	glutReshapeFunc(redimensionar);
	glutKeyboardFunc(keyboard);
    glutSpecialFunc(specialKeys);
    glutTimerFunc(16, animar, 0);

    initGLUI();
	glutMainLoop();
	return 0;
}
