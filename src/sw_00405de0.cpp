// 0x00405de0 OPEN flags=/O2 /GX size=96
// OPEN: DIFFERENT size differs: the object's function "?fn_00405de0@@YADPAUS1@@@Z" is 144 bytes, declared 96 (if the 48 extra bytes are the file's own static init and exit code, declare behind=48 on the header line); DISTANCE order=49 size=48 slots=0 regs_local=4 regs_eval=0 bytes=46
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[31]; int f7c; };
extern unsigned char g_00405e40[];

char fn_00405de0(S1 *p1)
{
    int v0;
    int v1;
    int v2;

L00405de0:
    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        goto L00405e28;
    }
L00405df1:
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v2 = v1 & 0xff;
    if ((unsigned int)v2 > 22) {
        goto L00405e1a;
    }
L00405e07:
    switch (v2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x13:
    case 0x14:
    case 0x16:
        goto L00405e16;
    case 8:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
        goto L00405e1a;
    }
L00405e16:
    return 1;
L00405e1a:
    if (v2 != 8) {
        goto L00405e28;
    }
L00405e1f:
    return p1->f7c < 0x6e;
L00405e28:
    return 0;
}
