// 0x0050a350 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a350@@YGXPAUS1@@@Z" is 224 bytes, declared 196 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=67 size=28 slots=0 regs_local=6 regs_eval=2 bytes=103
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int fc; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[114]; int f1c8; };
struct S3 { int fn_005152a0(S1 *); };
extern unsigned char g_0050a414[];
extern S2 *g_005d2fa0;
extern S3 *g_005d2fe0;

void __stdcall fn_0050a350(S1 *p1)
{
    char v1;
    S1 *v3;
    int v0;
    int v2;

    v0 = (int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        goto L0050a3e9;
    }
    v3 = p1;
    switch ((int)(p1 = (S1 *)((class CDataObject *)v0)->GetByteProperty(0, 0)) & 0xff) {
    case 0:
    case 3:
    case 8:
    case 9:
        v2 = 0;
L0050a3b9:
        if (g_005d2fa0->f1c8) {
            if (v2 != 0) {
                goto L0050a3e6;
            }
            v3->fc = 1;
            v3->f8 = 1;
            return;
        }
        if (v2 != 1) {
            goto L0050a3e6;
        }
        v3->fc = 1;
        v3->f8 = 1;
        return;
    case 1:
        v2 = 1;
        goto L0050a3b9;
    case 0xc:
        break;
    case 0xd:
    case 0xe:
    case 0x14:
    case 0x16:
        goto L0050a3e9;
    default:
        v1 = -1;
        goto L0050a3b9;
    }
    g_005d2fe0->fn_005152a0(v3);
    v3->f4 = 1;
    return;
L0050a3e6:
    v3->f4 = 1;
L0050a3e9:
    ;
}
