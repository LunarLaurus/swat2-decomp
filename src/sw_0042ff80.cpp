// 0x0042ff80 OPEN flags=/O2 /GX size=116
// OPEN: DIFFERENT byte 1 (address 0x0042ff81) differs; DISTANCE order=27 size=0 slots=0 regs_local=0 regs_eval=2 bytes=68
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };

int fn_0042ff80(int p1, int p2)
{
    int v0;

    if ((unsigned int)p2 > 3) {
        v0 = 0;
        return v0;
    }
    switch (p2) {
    case 0:
        break;
    case 1:
        return (int)((class CDataObject *)p1)->GetByteProperty(9, 0) & 0xff;
    case 2:
        return (int)((class CDataObject *)p1)->GetByteProperty(0xa, 0) & 0xff;
    case 3:
        v0 = (int)((class CDataObject *)p1)->GetByteProperty(0xb, 0) & 0xff;
        return v0;
    }
    return (int)((class CDataObject *)p1)->GetByteProperty(8, 0) & 0xff;
}
