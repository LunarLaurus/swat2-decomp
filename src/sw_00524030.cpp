// 0x00524030 OPEN flags=/O2 size=172
// OPEN: DIFFERENT size differs: the object's function "?fn_00524030@S1@@QAEHHHHHPAUS2@@@Z" is 176 bytes, declared 172 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=9 size=4 slots=0 regs_local=0 regs_eval=2 bytes=115
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *fn_00442850(void); int fn_00442980(S4 *); int fn_00524030(int, int, int, int, S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
extern int g_00542428;
extern int g_00574200;
S4 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_00524030(int p1, int p2, int p3, int p4, S2 *p5)
{
    unsigned int v3;
    int v6;
    int v7;
    S4 *v8;
    int v10;

    v3 = this->fn_00442850()->f14;
    if ((v3 == 0) && !this->fn_00442850()->f10) {
        goto L0052405f;
    }
    v10 = fn_0052760e((int)&g_00574200);
    if (v10 == 0) {
L0052405f:
        v6 = (int)(p5 ? p5->f0 : 0);
        v7 = p5 ? p5->f4 : 0;
        v8 = fn_005272b0(0x28);
        if (v8) {
            v8->f4 = 0;
            v8->f1c = 0;
            v8->f20 = 0;
            v8->f0 = (int)&g_00542428;
        } else {
            v8 = 0;
        }
        v8->f8 = p4;
        v8->fc = p1;
        v8->f10 = p2;
        v8->f14 = v6;
        v8->f4 = 0x15;
        v8->f18 = v7;
        v8->f24 = p3;
        v10 = this->fn_00442980(v8);
    }
    return v10;
}
