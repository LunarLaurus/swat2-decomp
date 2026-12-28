// 0x00431000 MATCH flags=/O2 /MD /GX size=99
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S00431000;
struct C004315d0 {
    C004315d0(S00431000 *);
    static void __stdcall operator delete(void *);
    // STAND-IN: C004315d0, members at +0x0, what is unknown
    char unknown_000[0x18];
};
struct S00431000 {
    // STAND-IN: S00431000, members at +0x0, what is unknown
    char unknown_000[0x10];
    C004315d0 *f10;
    void fn_00431000();
};

void S00431000::fn_00431000()
{
    f10 = new C004315d0(this);
}
