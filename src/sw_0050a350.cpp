// 0x0050a350 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a350@@YGPAUS1@@PAUS2@@@Z" is 240 bytes, declared 196 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=77 size=44 slots=0 regs_local=10 regs_eval=3 bytes=109
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[114]; int f1c8; };
struct S2 { int unk0; int f4; int f8; int fc; };
struct S3 { S1 *fn_005152a0(S2 *); };
extern unsigned char g_0050a414[];
extern S1 *g_005d2fa0;
extern S3 *g_005d2fe0;

S1 *__stdcall fn_0050a350(S2 *p1)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;

    v0 = (S1 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    if (!v0) {
        v4 = v0;
    } else {
        v1 = p1;
        p1 = (S2 *)(int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        v2 = (S1 *)((int)p1 & 0xff);
        if ((unsigned int)(int)v2 > 22) {
            v3 = -1;
        } else {
            switch ((int)v2) {
            case 0:
            case 3:
            case 8:
            case 9:
                goto L0050a3b7;
            case 1:
                goto L0050a3b3;
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 0xa:
            case 0xb:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x15:
                v3 = -1;
                goto L0050a3b9;
            case 0xc:
                goto L0050a39b;
            case 0xd:
            case 0xe:
            case 0x14:
            case 0x16:
                v4 = v2;
                goto L0050a3e9;
            }
L0050a39b:
            v1->f4 = 1;
            return g_005d2fe0->fn_005152a0(v1);
L0050a3b3:
            v3 = 1;
            goto L0050a3b9;
L0050a3b7:
            v3 = 0;
        }
L0050a3b9:
        v4 = g_005d2fa0;
        if (v4->f1c8) {
            if (v3 != 0) {
                goto L0050a3e6;
            }
            v1->fc = 1;
            v1->f8 = 1;
            return v4;
        }
        if (v3 == 1) {
            v1->fc = 1;
            v1->f8 = 1;
            return v4;
        }
L0050a3e6:
        v1->f4 = 1;
    }
L0050a3e9:
    return v4;
}
