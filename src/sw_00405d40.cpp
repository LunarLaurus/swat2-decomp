// 0x00405d40 OPEN flags=/O2 size=128
// OPEN: DIFFERENT size differs: the object's function "?fn_00405d40@@YADH@Z" is 160 bytes, declared 128 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=53 size=32 slots=0 regs_local=0 regs_eval=0 bytes=49
// OPEN: tried: Reddington draft or search.
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
extern unsigned char g_00405dc0[];
extern int g_00541d98;

char fn_00405d40(int p1)
{
    int v0;
    int v1;
    int v2;

L00405d40:
    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        goto L00405d96;
    }
L00405d52:
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v2 = v1 & 0xff;
    if ((unsigned int)v2 > 22) {
        goto L00405d96;
    }
L00405d6a:
    switch (v2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        goto L00405d79;
    case 8:
    case 9:
    case 0xa:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x13:
    case 0x14:
    case 0x16:
        goto L00405d91;
    case 0xb:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
        goto L00405d96;
    }
L00405d79:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) != 0) {
        goto L00405d96;
    }
L00405d85:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x40, 0) != 0) {
        goto L00405d96;
    }
L00405d91:
    return 1;
L00405d96:
    return 0;
}
