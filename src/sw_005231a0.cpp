// 0x005231a0 MATCH flags=/O2 /MD size=93
#define _AFXDLL
#include <afxwin.h>

class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };

// Class and member names are guesses.
struct List {
    // STAND-IN: List, members at +0x0, what is unknown
    char unknown_000[0x4c];
    CDataObject **f4c;
    int f50;
};

bool __stdcall fn_005231a0(List *list)
{
    int n = list->f50;
    for (int i = 0; i < n; i++) {
        CDataObject *s = list->f4c[i];
        if (s->GetByteProperty(0, 0) == 0x25 && s->GetByteProperty(8, 0))
            return true;
    }
    return false;
}
