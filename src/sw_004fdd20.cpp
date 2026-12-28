// 0x004fdd20 MATCH flags=/O2 /MD /GX size=175
#define _AFXDLL
#include <afx.h>
#include <afxcoll.h>

// The names are guesses.
int fn_00401250(CPtrArray *, int);
int fn_00402090(void *, void *);

int fn_004fdd20(void *node)
{
    CPtrArray found;
    if (fn_00401250(&found, 1))
        for (int i = 0; i < found.GetSize(); i++)
            if (fn_00402090(node, found[i]))
                return 1;
    return 0;
}
