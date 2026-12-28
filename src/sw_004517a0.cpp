// 0x004517a0 OPEN flags=/O2 /MD /GX size=351
// OPEN: DIFFERENT size differs: the object's function "?fn_004517a0@S004517a0@@QAEHVCPoint@@@Z" is 368 bytes, declared 351 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=18 size=17 slots=1 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: hand-written; the original shares one exit, this build duplicates it.
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct C00407530 {
    C00407530(const char *, int, int, int, int, int, int, int);
    void fn_00407b70(int);
    // STAND-IN: C00407530, members at +0x0, what is unknown
    char unknown_000[0x80];
};
struct Choice {
    // STAND-IN: Choice, members at +0x0, what is unknown
    char unknown_000[0x24];
    int f24;
    void fn_00407380();
};
extern Choice g_005d2090;

struct S004517a0 : public CWnd {
    int fn_004517a0(CPoint);
};

int S004517a0::fn_004517a0(CPoint point)
{
    CRect box(0xf0, 0xfd, 0xfb, 0x108);
    for (int i = 1; i < 0x10; i++) {
        if (box.PtInRect(point)) {
            g_005d2090.f24 = i;
            g_005d2090.fn_00407380();
            CRect text(0xf3, 0xfd, 0x194, 0x108);
            InvalidateRect(text, FALSE);
            CString name;
            name.Format("speech%d.wav", (rand() & 7) + 1);
            (new C00407530(name, 0, 1, 0, 2, 0, 0, 1))->fn_00407b70(1);
            return 1;
        }
        box.OffsetRect(0xb, 0);
    }
    return 0;
}
