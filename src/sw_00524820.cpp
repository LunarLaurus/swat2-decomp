// 0x00524820 OPEN flags=/O2 size=130
// OPEN: DIFFERENT size differs: the object's function "?fn_00524820@S1@@QAEHHHH@Z" is 128 bytes, declared 130; DISTANCE order=10 size=2 slots=0 regs_local=0 regs_eval=2 bytes=74
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_00442850(void); int fn_00442980(S3 *); int fn_00524820(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; int f20; int f24; };
extern int g_00542428;
extern int g_00573a88;
S3 *fn_005272b0(int);
int __stdcall fn_0052760e(int);

int S1::fn_00524820(int p1, int p2, int p3)
{
    char v2;
    S2 *v1;
    int v0;
    int v3;
    S3 *v4;

    v0 = this->fn_00442850()->f14;
    if (v0 == 0) {
        if (!(v1 = this->fn_00442850())->f10) {
            goto L0052484d;
        }
        v2 = v1->f10;
    }
    if ((v3 = fn_0052760e((int)&g_00573a88)) == 0) {
L0052484d:
        v4 = fn_005272b0(0x28);
        if (v4) {
            v4->f4 = 0;
            v4->f1c = 0;
            v4->f20 = 0;
            v4->f0 = (int)&g_00542428;
        } else {
            v4 = 0;
        }
        v4->f4 = 0x43;
        v4->f8 = p3;
        v4->f1c = p1;
        v3 = this->fn_00442980(v4);
    }
    return v3;
}
