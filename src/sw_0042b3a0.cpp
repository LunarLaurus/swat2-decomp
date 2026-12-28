// 0x0042b3a0 OPEN flags=/O2 /GX size=272
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b3a0@S1@@QAEHXZ" is 304 bytes, declared 272 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=94 size=32 slots=0 regs_local=0 regs_eval=20 bytes=154
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int fn_0042b3a0(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern unsigned char g_0042b4b0[];
extern S2 *g_005d2fe0;

int S1::fn_0042b3a0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0);
    v2 = v1 & 0xffff;
    if ((unsigned int)v2 > 28) {
        v3 = 0;
        goto L0042b44c;
    }
    switch (v2) {
    case 0:
        v3 = 0x3352;
        goto L0042b44c;
    case 1:
        v3 = 0x2923;
        goto L0042b44c;
    case 2:
        v3 = 0x2e99;
        goto L0042b44c;
    case 3:
        v3 = 0x2f00;
        goto L0042b44c;
    case 4:
        v3 = 0x2abc;
        goto L0042b44c;
    case 5:
        v3 = 0x2988;
        goto L0042b44c;
    case 6:
        v3 = 0x29ee;
        goto L0042b44c;
    case 7:
        v3 = 0x2a55;
        goto L0042b44c;
    case 8:
        v3 = 0x3285;
        goto L0042b44c;
    case 9:
        v3 = 0x3220;
        goto L0042b44c;
    case 0xa:
        v3 = 0x32e9;
        goto L0042b44c;
    case 0xb:
        v3 = 0x274c;
        goto L0042b44c;
    case 0xc:
        break;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
        v3 = 0;
        goto L0042b44c;
    case 0x19:
        v3 = 0x2e3e;
        goto L0042b44c;
    case 0x1a:
        v3 = 0x2e0b;
        goto L0042b44c;
    case 0x1b:
        v3 = 0x2e2e;
        goto L0042b44c;
    case 0x1c:
        v3 = 0x2e1d;
L0042b44c:
        if (!v3) {
            v4 = v2;
            return v4;
        }
        v4 = g_005d2fe0->fn_00512a40(v0, v3, 1, 0, 1, 0);
        return v4;
    }
    v3 = 0x36c7;
    goto L0042b44c;
}
