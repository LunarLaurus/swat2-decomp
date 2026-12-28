// 0x004ea6f0 MATCH flags=/O2 /MD /GX size=138
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

class __declspec(dllimport) CGame { public: static unsigned long m_dwGameTime; };
// Class and member names are guesses.
struct Mgr {
    int fn_004d1420(int, CPtrArray *);
};
struct Game {
    // STAND-IN: Game, members at +0x0, what is unknown
    char unknown_000[0x458];
    Mgr *f458;
};
extern Game *g_005d2fa0;
struct S004ea6f0 {
    int f0;
    int f4;
    int f8;
    // STAND-IN: S004ea6f0, members at +0xc, what is unknown
    char unknown_00c[0x1c];
    unsigned long f28;
    int f2c;
    void fn_004ea6f0();
};

void S004ea6f0::fn_004ea6f0()
{
    CPtrArray list;
    if (g_005d2fa0->f458->fn_004d1420(f2c, &list))
        f8 = 1;
    if (CGame::m_dwGameTime - f28 > 0x1388)
        f8 = 1;
}
