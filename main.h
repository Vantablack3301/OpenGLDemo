//this shits gonna be really tedious to maintain, fml

void myKeyboard(unsigned char key, int x, int y);
void myKeyboard2(int key, int x, int y);
void myDisplay();
void myMouse(int button, int state, int x, int y);
void myMouseMotion(int x, int y);
void myPassiveMotion(int x, int y);
void myReshape(int x, int y);
void Idle();

float time = 0.0f;
float red = 0.0f;
float green = 0.0f;
float blue = 0.0f;