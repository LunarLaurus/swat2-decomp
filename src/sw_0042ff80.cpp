// 0x0042ff80 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0042ff80@@YAHHH@Z" is 112 bytes, declared 116; DISTANCE order=20 size=4 slots=0 regs_local=0 regs_eval=3 bytes=65
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };

int fn_0042ff80(int p1, int p2)
{
    class CDataObject *v1;

    switch (p2) {
    case 0:
        break;
    case 1:
        return ((class CDataObject *)p1)->GetByteProperty(9, 0) & 0xff;
    case 2:
        return (int)v1->GetByteProperty(0xa, 0) & 0xff;
    case 3:
L0042ffe1:
        return (int)v1->GetByteProperty(0xb, 0) & 0xff;
    default:
        goto L0042ffe1;
    }
    return ((class CDataObject *)p1)->GetByteProperty(8, 0) & 0xff;
}
