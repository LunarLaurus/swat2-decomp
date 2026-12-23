// 0x00403360 MATCH flags=/O2 size=24
#include "class_e.h"
int fn_00403360(ObjEOuter* x)
{
    int r = 0;
    int flag = x->field_0c;
    if (flag) {
        ObjEInner* p = x->field_08;
        if (p) r = p->field_08;
    }
    return r;
}
