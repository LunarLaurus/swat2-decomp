// 0x00427f50 MATCH flags=/O2 /MD /GX size=99
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S00427f50;
struct C00427fc0 {
    C00427fc0(S00427f50 *);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00427fc0, members at +0x0, what is unknown
    char unknown_000[0x1c];
};
struct S00427f50 {
    // STAND-IN: S00427f50, members at +0x0, what is unknown
    char unknown_000[0x10];
    C00427fc0 *f10;
    void fn_00427f50();
};

void S00427f50::fn_00427f50()
{
    f10 = new C00427fc0(this);
}
