// 0x0050d040 MATCH flags=/O2 /MD size=60
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Class and member names are guesses.
struct S0050d040 {
    // STAND-IN: S0050d040, members at +0x0, what is unknown
    char unknown_000[0x358];
    CObArray m_items;
    void fn_0050d040(CObject *);
};

void S0050d040::fn_0050d040(CObject *item)
{
    for (int i = 0; i < m_items.GetSize(); i++)
        if (item == m_items[i])
            return;
    m_items.Add(item);
}
