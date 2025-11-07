
#include <GL/glui.h>
#include <stdio.h>

int camara=20;
float giro=0.0;

int   esAlambrada = 1;  //variable que asociaré al checkbox tengo que ver el tipo de dato que puedo asociarle
int   tamanio = 8;      // "                           "                           "
int   main_window; //para almacenar ventana principal que creamos con glut


void myGlutIdle( void ) //se ejecutará cada vez que GLUT no tenga nada que hacer
{
	// bajo la especificación GLUT, la ventana actual no está definida en una idle callback
	// Por lo tanto, la aplicación deberá establecer explícitamente
	// la ventana actual antes de renderizar o emitir o cualquier evento de redisplay de GLUT como glutPostRedisplay
	// de lo contrario lo que se vuelve a redibujar puede ser mostrado en la ventana glui (ventana de controles)
	if ( glutGetWindow() != main_window )
	{
		glutSetWindow(main_window);
	}
	
	glutPostRedisplay();
}



void graficarEjes()
{
	glBegin(GL_LINES);
	glColor3f(1.0,0.0,0.0);
	glVertex3f(0,0,0);
	glVertex3f(10,0,0);
	
	glColor3f(0.0,1.0,0.0);
	glVertex3f(0,0,0);
	glVertex3f(0,10,0);
	
	glColor3f(0.0,0.0,1.0);
	glVertex3f(0,0,0);
	glVertex3f(0,0,10);
	glEnd();
}


void visualizar(void)
{
	
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	gluLookAt(camara,camara,camara,0,0,0,0,1,0);
	
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	
	graficarEjes();
	
	glRotatef(giro,0,1,0);
	
	if ( esAlambrada == 1 ){
		glutWireTeapot(tamanio);
	}
	else{
		glutSolidTeapot(tamanio);
	}
	
	glutSwapBuffers();
}

void inicializar(void)
{
	glClearColor(1.0, 1.0, 1.0, 0.0);
	glEnable(GL_DEPTH_TEST);
}

void redimensionar(int w, int h)
{
	printf("redimension");
	//glViewport(0,0,w,h);
	int  tx, ty, tw, th;
	GLUI_Master.get_viewport_area( &tx, &ty, &tw, &th );
	glViewport( tx, ty, tw, th );
	
	
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	
	gluPerspective(45.0,(float)w/(float)h,1,100);
	
	visualizar();
}

void manejarTeclado(unsigned char key, int x, int y)
{
	printf("teclado");
	if(key=='C')
	{
		camara=camara+1;
	}
	if(key=='c')
	{
		camara=camara-1;
	}
	
	glutPostRedisplay();
}

void girar(int i)
{
	giro=giro+5;
	glutPostRedisplay();
	glutTimerFunc(100,girar,1);
}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE| GLUT_RGB | GLUT_DEPTH);
	glutInitWindowSize(250, 250);
	glutInitWindowPosition(100, 100);
	
	main_window = glutCreateWindow("Ventana para Graficar"); //ahora guardo la ventana creada por glut
	
	inicializar();
	
	//Cuando se tiene una ventana independiente, el registro de los Callback se hace como cuando solo se utiliza GLUT
	glutDisplayFunc(visualizar);
	GLUI_Master.set_glutReshapeFunc(redimensionar);
	GLUI_Master.set_glutKeyboardFunc(manejarTeclado);
	glutTimerFunc(100,girar,1);
	
	
	//GLUI* glui = GLUI_Master.create_glui( "Controles"); // glui almacena la dirección de la ventana
	GLUI *glui = GLUI_Master.create_glui_subwindow( main_window, GLUI_SUBWINDOW_RIGHT);
	
	
	GLUI_StaticText* texto = new GLUI_StaticText( glui, "JOSE LUIS PERALTA LUJAN" ); //agrego un texto
	//texto->set_text("UPN"); //puedo cambiar el texto si quiero para mostrar algo si lo deseo
	
	glui->add_separator(); //agrega un separador a la ventana
	
	GLUI_StaticText* texto1 = new GLUI_StaticText( glui, "UPN 2014" );
	GLUI_Checkbox* checkbox;
	checkbox = new GLUI_Checkbox( glui, "Alambrada", &esAlambrada );   //creo el chekbox y lo asocio a la ventana glui y a la variable que cambiará
	//hay que ver el tipo de datos de las variables en el manual
	//checkbox->set_alignment(GLUI_ALIGN_CENTER);  //puedo alinearlo
	
	GLUI_Spinner* spinner;
	spinner = new GLUI_Spinner( glui, "Tamaño:", &tamanio );
	spinner->set_int_limits(1,15);
	
	glui->set_main_gfx_window( main_window );    //asigna a GLUI la ventana creada por GLUT
	
	GLUI_Master.set_glutIdleFunc( myGlutIdle );  //registramos con GLUI la función (Idle) que se estará llamando constantemente con con glutIdleFunc de GLUT
	
	glutMainLoop();
	return 0;
}
