// 0x0050d100 MATCH flags=/O2 /MD size=56
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Class and member names are guesses.
struct S0050d100 {
    // STAND-IN: S0050d100, members at +0x0, what is unknown
    char unknown_000[0x358];
    CPtrArray m_items;
    int fn_0050d100(void *);
};

int S0050d100::fn_0050d100(void *item)
{
    for (int i = 0; i < m_items.GetSize(); i++)
        if (item == m_items[i])
            return 1;
    return 0;
}
