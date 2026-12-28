// 0x0050d140 MATCH flags=/O2 /MD size=56
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Class and member names are guesses.
struct S0050d140 {
    // STAND-IN: S0050d140, members at +0x0, what is unknown
    char unknown_000[0x36c];
    CObArray m_items;
    int fn_0050d140(CObject *);
};

int S0050d140::fn_0050d140(CObject *item)
{
    for (int i = 0; i < m_items.GetSize(); i++)
        if (item == m_items[i])
            return 1;
    return 0;
}
