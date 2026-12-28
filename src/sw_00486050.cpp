// 0x00486050 OPEN flags=/O2 /GX size=350
// OPEN: DIFFERENT size differs: the object's function "?fn_00486050@@YGXHH@Z" is 368 bytes, declared 350 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=37 size=18 slots=0 regs_local=13 regs_eval=0 bytes=280
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
struct S1 { int unk0[197]; int f314; S2 *fn_00507360(int); };
struct S2 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
extern int g_00541d98;
extern int g_0057abd4;
extern S1 *g_005d2fa0;
int fn_00401020(S2 *, int, int);
extern "C" __declspec(dllimport) int rand(void);

void __stdcall fn_00486050(int p1, int p2)
{
    S1 *v0;
    int v2;
    int v3;
    int v4;
    S2 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;

    v0 = g_005d2fa0;
    v2 = v0->f314;
    v3 = rand() % v2;
    v4 = -1;
L00486078:
    if (((((v3 + 1) >= v2) - 1) & (v3 + 1)) != v4) {
        if (v4 != -1) {
        } else {
            v4 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        }
        v6 = g_005d2fa0->fn_00507360((((v3 + 1) >= v2) - 1) & (v3 + 1));
        if ((int)((class CDataObject *)v6)->GetStrProperty(4, 0) == (int)&g_0057abd4) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x16, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if (v6->f44 != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x1e, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x18, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x41, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x3b, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if ((int)((class CDataObject *)v6)->GetByteProperty(0x2e, 0) != 0) {
            v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
            goto L00486078;
        }
        if (!(int)((class CDataObject *)v6)->GetByteProperty(0x40, 0)) {
            goto L0048612c;
        }
        v3 = (((v3 + 1) >= v2) - 1) & (v3 + 1);
        goto L00486078;
    }
    return;
L0048612c:
    v6->f44 = p1;
    v6->f3c = p2;
    if (p1 - 1) {
        if (p1 - 1 - 2) {
            goto L00486153;
        }
        v7 = 0xb;
        v8 = 0;
    } else {
        v7 = 0xf;
        v8 = 0;
    }
    v6->fn_005219a0(v7, v8);
L00486153:
    v9 = fn_00401020(v6, 5, 0);
    if (v9 == 0) {
        v6->fn_005219a0(5, v9);
    }
    v10 = fn_00401020(v6, 0xe, 0);
    if (v10 == 0) {
        v6->fn_005219a0(0xe, v10);
    }
    v11 = fn_00401020(v6, 0x24, 0);
    if (v11 == 0) {
        v6->fn_005219a0(0x24, v11);
    }
}
