// 0x004a5f30 MATCH flags=/O2 /MD /GX size=179
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct C00407530 {
    C00407530(const char *, int, int, int, int, int, int, int);
    void fn_00407b70(int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00407530, members at +0x0, what is unknown
    char unknown_000[0x80];
};
struct Game {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x1c8];
    int f1c8;
};
extern Game *g_005d2fa0;

void __stdcall fn_004a5f30()
{
    CString name;
    if (g_005d2fa0->f1c8)
        name = "Click4.wav";
    else
        name = "Terr_Alleg_Button.wav";
    (new C00407530(name, 0, 1, 0, 0, 0, 0, 1))->fn_00407b70(1);
}
