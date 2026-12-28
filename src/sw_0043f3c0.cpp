// 0x0043f3c0 MATCH flags=/O2 /MD /GX size=116
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S0043f3c0 : public CDialog {
    CBrush m_60;
    virtual ~S0043f3c0();
};

S0043f3c0::~S0043f3c0()
{
    m_60.DeleteObject();
}
