// 0x0041f7b0 MATCH flags=/O2 /MD /GX size=103
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S0041f7b0;
struct C00420160 {
    C00420160(S0041f7b0 *, int, int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00420160, members at +0x0, what is unknown
    char unknown_000[0x1c];
};
struct S0041f7b0 {
    // STAND-IN: S0041f7b0, members at +0x0, what is unknown
    char unknown_000[0x10];
    C00420160 *f10;
    void fn_0041f7b0();
};

void S0041f7b0::fn_0041f7b0()
{
    f10 = new C00420160(this, 0, 1);
}
