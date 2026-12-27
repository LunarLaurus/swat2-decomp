// 0x00522800 OPEN flags=/O2 size=165
// OPEN: DIFFERENT size differs: the object's function "?fn_00522800@S1@@QAEHHHHPAUS2@@@Z" is 176 bytes, declared 165 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=18 size=11 slots=0 regs_local=0 regs_eval=4 bytes=109
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *fn_00442850(void); int fn_00442980(S4 *); int fn_00522800(int, int, int, S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; };
extern unsigned int g_00542428;
extern int g_005752d8;
S4 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_00522800(int p1, int p2, int p3, S2 *p4)
{
    S3 *v0;
    int v2;
    int v3;
    int v4;
    int v5;
    S4 *v6;

    v0 = this->fn_00442850();
    if (v0->f14 != 0) {
        v2 = v0->f14;
    } else if (!this->fn_00442850()->f10) {
        goto L0052282f;
    }
    v3 = fn_0052760e((int)&g_005752d8);
    if (v3 == 0) {
L0052282f:
        if (p4) {
            v4 = p4->f0;
        } else {
            v4 = 0;
        }
        v5 = p4 ? p4->f4 : 0;
        v6 = fn_005272b0(0x28);
        if (v6) {
            v6->f4 = 0;
            v6->f1c = 0;
            v6->f20 = 0;
            v6->f0 = (int)&g_00542428;
        } else {
            v6 = 0;
        }
        v6->f8 = p3;
        v6->fc = p1;
        v6->f10 = p2;
        v6->f14 = v4;
        v6->f4 = 0x3a;
        v6->f18 = v5;
        v3 = this->fn_00442980(v6);
    }
    return v3;
}
