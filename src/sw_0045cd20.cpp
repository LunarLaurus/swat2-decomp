// 0x0045cd20 MATCH flags=/O2 /MD size=63
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// The class and member names are guesses. CPtrArray and its calls are MFC's.
struct C_0045cd20 {
    // STAND-IN: C_0045cd20, members before the array at +0x0, unknown
    char unknown0[0x2ac];
    CPtrArray items;
    void fn_0045cd20();
};

void C_0045cd20::fn_0045cd20()
{
    int n = items.GetSize();
    if (n != 0) {
        for (int i = 0; i < n; i++)
            delete items[i];
        items.RemoveAll();
    }
}
