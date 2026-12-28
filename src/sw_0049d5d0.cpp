// 0x0049d5d0 MATCH flags=/O2 /MD size=67
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// The class and member names are guesses. CPtrArray and its calls are MFC's.
struct C_0049d5d0 {
    // STAND-IN: C_0049d5d0, members before the array at +0x0, unknown
    char unknown0[0x314];
    CPtrArray items;
    void fn_0049d5d0();
};

void C_0049d5d0::fn_0049d5d0()
{
    int n = items.GetSize();
    if (n != 0) {
        for (int i = 0; i < n; i++) {
            void *p = items[i];
            if (p != NULL)
                delete p;
        }
        items.RemoveAll();
    }
}
