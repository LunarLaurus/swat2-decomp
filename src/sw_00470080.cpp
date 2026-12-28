// 0x00470080 MATCH flags=/O2 /MD /GX size=138
#define _AFXDLL
#include <afxwin.h>

class __declspec(dllimport) CSprite { public: POINT GetPosition(void); };

// Class and member names are guesses.
struct C00407530 {
    C00407530(const char *, int, int, int, int, int, int, int);
    void fn_00407d30(POINT);
    void fn_00407b70(int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00407530, members at +0x0, what is unknown
    char unknown_000[0x80];
};
extern char g_0057bca4[];
struct S00470080 : public CSprite {
    void fn_00470080();
};

void S00470080::fn_00470080()
{
    C00407530 *s = new C00407530(g_0057bca4, 0, 0, 0, 0, 0, 0, 1);
    s->fn_00407d30(GetPosition());
    s->fn_00407b70(1);
}
