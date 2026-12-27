// 0x00486050 OPEN flags=/O2 size=350
// OPEN: DIFFERENT size differs: the object's function "?fn_00486050@@YGXHH@Z" is 352 bytes, declared 350 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=47 size=2 slots=0 regs_local=17 regs_eval=0 bytes=279
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[197]; int f314; S2 *fn_00507360(int); };
struct S2 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
extern int g_00541d2c;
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
    int v5;
    S2 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;

    v0 = g_005d2fa0;
    v2 = v0->f314;
    v3 = g_00541d98;
    v4 = rand() % v2;
    v5 = -1;
L00486078:
    if (((((v4 + 1) >= v2) - 1) & (v4 + 1)) == v5) {
        return;
    }
    if (v5 != -1) {
    } else {
        v5 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
    }
    v7 = g_005d2fa0->fn_00507360((((v4 + 1) >= v2) - 1) & (v4 + 1));
    if (((int (__stdcall *)(int, int))g_00541d2c)(4, 0) == (int)&g_0057abd4) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x16, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (v7->f44 != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x1e, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x18, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x41, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x3b, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (((char (__stdcall *)(int, int))v3)(0x2e, 0) != 0) {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
    }
    if (!((char (__stdcall *)(int, int))v3)(0x40, 0)) {
        v7->f44 = p1;
        v7->f3c = p2;
        if (!(p1 - 1)) {
            goto L00486148;
        }
        if (p1 - 1 - 2) {
            goto L00486153;
        }
        v8 = 0xb;
        v9 = 0;
    } else {
        v4 = (((v4 + 1) >= v2) - 1) & (v4 + 1);
        goto L00486078;
L00486148:
        v8 = 0xf;
        v9 = 0;
    }
    v7->fn_005219a0(v8, v9);
L00486153:
    v10 = fn_00401020(v7, 5, 0);
    if (v10 == 0) {
        v7->fn_005219a0(5, v10);
    }
    v11 = fn_00401020(v7, 0xe, 0);
    if (v11 == 0) {
        v7->fn_005219a0(0xe, v11);
    }
    v12 = fn_00401020(v7, 0x24, 0);
    if (v12 == 0) {
        v7->fn_005219a0(0x24, v12);
    }
}
