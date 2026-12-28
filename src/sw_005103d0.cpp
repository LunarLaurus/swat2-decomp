// 0x005103d0 MATCH flags=/O2 /MD size=287
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>
// Member names are guesses.
struct Holder {
    // STAND-IN: Holder, members before the collections at +0x0, what is unknown
    char unknown_000[0x1d8];
    CObArray *m_a;
    CObList *m_aList;
    CObArray *m_b;
    CObList *m_bList;
    CObArray *m_c;
    CObList *m_cList;
    CObArray *m_d;
    CObList *m_dList;
    void fn_005103d0();
};

void Holder::fn_005103d0()
{
    int i;
    for (i = 0; i < m_a->GetSize(); i++)
        delete m_a->GetAt(i);
    m_a->RemoveAll();
    for (i = 0; i < m_c->GetSize(); i++)
        delete m_c->GetAt(i);
    m_c->RemoveAll();
    m_aList->RemoveAll();
    m_cList->RemoveAll();
    for (i = 0; i < m_b->GetSize(); i++)
        delete m_b->GetAt(i);
    m_b->RemoveAll();
    for (i = 0; i < m_d->GetSize(); i++)
        delete m_d->GetAt(i);
    m_d->RemoveAll();
    m_bList->RemoveAll();
    m_dList->RemoveAll();
}
