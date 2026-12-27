// 0x0042ff80 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0042ff80@@YAXHH@Z" is 96 bytes, declared 116; DISTANCE order=30 size=20 slots=0 regs_local=0 regs_eval=3 bytes=54
// OPEN: tried: Reddington draft or search.
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };

void fn_0042ff80(int p1, int p2)
{
    if ((unsigned int)p2 > 3) {
        goto L0042ffe1;
    }
    switch (p2) {
    case 0:
        goto L0042ff92;
    case 1:
        goto L0042ffba;
    case 2:
        goto L0042ffa6;
    case 3:
        goto L0042ffce;
    }
L0042ff92:
    (int)((class CDataObject *)p1)->GetByteProperty(8, 0);
    return;
L0042ffa6:
    (int)((class CDataObject *)p1)->GetByteProperty(0xa, 0);
    return;
L0042ffba:
    (int)((class CDataObject *)p1)->GetByteProperty(9, 0);
    return;
L0042ffce:
    (int)((class CDataObject *)p1)->GetByteProperty(0xb, 0);
L0042ffe1:
    ;
}
