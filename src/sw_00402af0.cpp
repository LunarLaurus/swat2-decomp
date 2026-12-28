// 0x00402af0 MATCH flags=/O2 /MD size=65
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>
void fn_004056d0(CObArray *, int);

void fn_00402af0(CObArray *to, CObArray *from)
{
    fn_004056d0(to, 1);
    to->RemoveAll();
    to->Append(*from);
    fn_004056d0(to, 0);
    from->RemoveAll();
}
