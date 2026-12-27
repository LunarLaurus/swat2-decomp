// 0x004c96f0 OPEN flags=/O2 size=163
// OPEN: DIFFERENT size differs: the object's function "?fn_004c96f0@S2@@QAEHXZ" is 112 bytes, declared 163; DISTANCE order=25 size=51 slots=0 regs_local=3 regs_eval=2 bytes=88
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; };
struct S2 { int f0; int unk4[252]; S5 *f3f4; S5 *f3f8; int fn_004c96f0(void); int fn_0050bd60(void); };
struct S3 { int unk0[282]; int f468; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { int fn_00470a60(void); };
extern int g_0054e060;
extern S3 *g_005d2fa0;
int __stdcall fn_005275f6(int, int);

int S2::fn_004c96f0(void)
{
    S3 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S4 *v5;
    S5 *v7;
    S5 *v8;

    this->f0 = (int)&g_0054e060;
    v0 = g_005d2fa0;
    v1 = v0->f468;
    v2 = (S1 *)((int)v0 + 0x460);
    if (v1 > 0) {
        v3 = 0;
        do {
            v4 = v2->f4;
            v5 = (S4 *)((int *)v4)[v3];
            if (v5) {
                v5->vf1(1);
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    fn_005275f6(0, -1);
    v7 = this->f3f4;
    if (v7) {
        v7->fn_00470a60();
    }
    v8 = this->f3f8;
    if (v8) {
        v8->fn_00470a60();
    }
    return this->fn_0050bd60();
}
