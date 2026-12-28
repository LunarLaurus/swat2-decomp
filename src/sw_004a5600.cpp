// 0x004a5600 OPEN flags=/O2 /MD size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004a5600@C_004e2240@@QAEXXZ" is 64 bytes, declared 74; DISTANCE order=9 size=10 slots=0 regs_local=0 regs_eval=0 bytes=11
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// The class and member names are guesses. CPtrArray and its calls are MFC's.
struct C_004e2240 {
    // STAND-IN: C_004e2240, members before the array at +0x0, unknown
    char unknown0[0x8a8];
    CPtrArray items;
    void fn_004a5600();
};

void C_004e2240::fn_004a5600()
{
    int n = items.GetSize();
    for (int i = 0; i < n; i++) {
        void *p = items[i];
        if (p != NULL)
            delete p;
    }
    items.RemoveAll();
}
