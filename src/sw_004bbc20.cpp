// 0x004bbc20 OPEN flags=/O2 size=183
// OPEN: DIFFERENT size differs: the object's function "?fn_004bbc20@S3@@QAEHXZ" is 128 bytes, declared 183; DISTANCE order=21 size=55 slots=0 regs_local=3 regs_eval=2 bytes=104
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int f0; int unk4[212]; int f354; int unk358[38]; S6 *f3f0; int unk3f4; int unk3f8; int unk3fc; S6 *f400; int fn_004bbc20(void); int fn_0050bd60(void); };
struct S4 { int unk0[282]; int f468; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_0054d9b8;
extern S4 *g_005d2fa0;
int __stdcall fn_005275f6(int, int);

int S3::fn_004bbc20(void)
{
    S4 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S5 *v5;
    S6 *v7;
    S6 *v8;
    int v9;

    this->f0 = (int)&g_0054d9b8;
    v0 = g_005d2fa0;
    v1 = v0->f468;
    v2 = (S1 *)((int)v0 + 0x460);
    if (v1 > 0) {
        v3 = 0;
        do {
            v4 = v2->f4;
            v5 = (S5 *)((int *)v4)[v3];
            if (v5) {
                v5->vf1(1);
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    fn_005275f6(0, -1);
    v7 = this->f3f0;
    if (v7) {
        v7->fn_00470a60();
    }
    v8 = this->f400;
    if (v8) {
        v8->fn_00470a60();
    }
    v9 = this->f354;
    if (v9) {
        ((S2 *)(v9 + 4))->vf1(1);
    }
    return this->fn_0050bd60();
}
