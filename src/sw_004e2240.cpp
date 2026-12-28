// 0x004e2240 MATCH flags=/O2 /MD size=63
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// The class and member names are guesses. CPtrArray and its calls are MFC's.
struct C_004e2240 {
    // STAND-IN: C_004e2240, members before the array at +0x0, unknown
    char unknown0[0x8a8];
    CPtrArray items;
    void fn_004e2240();
};

void C_004e2240::fn_004e2240()
{
    int n = items.GetSize();
    for (int i = 0; i < n; i++) {
        void *p = items[i];
        if (p != NULL)
            delete p;
    }
    items.RemoveAll();
}
