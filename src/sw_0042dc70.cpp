// 0x0042dc70 OPEN flags=/O2 size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_0042dc70@S1@@QAEPAUS2@@H@Z" is 144 bytes, declared 175; DISTANCE order=36 size=31 slots=0 regs_local=3 regs_eval=3 bytes=104
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; S2 *fn_0042dc70(int); };
struct S2 { int unk0[87]; S5 *f15c; };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { S2 *fn_00407b70(int); };
struct S5 { int unk0[252]; int f3f0; };
extern int g_00541d94;
extern int g_00574d14;
extern S2 *g_005d2fa0;
int fn_00406250(int);
int fn_0042df30(int, int);
S3 *fn_005272b0(int);

S2 *S1::fn_0042dc70(int p1)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    S4 *v4;

    v0 = g_005d2fa0;
    if (this->f14 != v0->f15c->f3f0) {
    } else {
        fn_00406250(((int (__stdcall *)(int))g_00541d94)(p1));
        fn_0042df30(this->f4, p1);
        v1 = fn_005272b0(0x80);
        v2 = (int)v1;
        v3 = 0;
        if (v1) {
            v4 = v1->fn_00407530((int)&g_00574d14, 0, 1, 0, 0, 0, 0, 1);
        } else {
            v4 = 0;
        }
        v3 = -1;
        v0 = v4->fn_00407b70(1);
    }
    return v0;
}
