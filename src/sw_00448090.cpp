// 0x00448090 MATCH flags=/O2 /MD /GX size=116
#define _AFXDLL
#include <afxwin.h>

// Class and member names are guesses.
struct S00448090 : public CButton {
    CBrush m_60;
    virtual ~S00448090();
};

S00448090::~S00448090()
{
    m_60.DeleteObject();
}
