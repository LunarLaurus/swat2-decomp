// 0x0045cf10 MATCH flags=/O2 size=26
#include "class_e.h"
int ObjEOwner::fn_0045cf10()
{
    int r;
    ObjEP* p = field_2c0;
    if (!p) goto zero;
    r = p->field_5c;
    if (!r) goto zero;
    if (p->field_40 != 1) goto zero;
    goto done;
zero:
    r = 0;
done:
    return r;
}
