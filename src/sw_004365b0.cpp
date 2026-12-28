// 0x004365b0 MATCH flags=/O2 /MD /GX size=103
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S004365b0;
struct C00436d90 {
    C00436d90(S004365b0 *, int, int);
    static void __stdcall operator delete(void *);
    // STAND-IN: C00436d90, members at +0x0, what is unknown
    char unknown_000[0x24];
};
struct S004365b0 {
    // STAND-IN: S004365b0, members at +0x0, what is unknown
    char unknown_000[0x10];
    C00436d90 *f10;
    void fn_004365b0();
};

void S004365b0::fn_004365b0()
{
    f10 = new C00436d90(this, 0, 1);
}
