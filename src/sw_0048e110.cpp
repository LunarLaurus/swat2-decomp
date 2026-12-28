// 0x0048e110 MATCH flags=/O2 /MD /GX size=116
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses. CPen is a guess: any CGdiObject kind gives the same code.
struct S0048e110 : public CListBox {
    // STAND-IN: S0048e110, members after CListBox at +0x40, what is unknown
    char unknown_040[0x8];
    CPen m_60;
    virtual ~S0048e110();
};

S0048e110::~S0048e110()
{
    m_60.DeleteObject();
}
