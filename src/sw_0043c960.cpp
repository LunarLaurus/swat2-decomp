// 0x0043c960 OPEN flags=/O2 size=206
// OPEN: DIFFERENT size differs: the object's function "?fn_0043c960@S3@@QAEPAU1@H@Z" is 192 bytes, declared 206; DISTANCE order=60 size=14 slots=0 regs_local=3 regs_eval=4 bytes=148
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[86]; int f158; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S3 { int f0; int f4; S5 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S2 *f24; int fn_0043c7a0(int); S3 *fn_0043c960(int); };
struct S4 { int fn_005129d0(int, int, int, int, int); };
struct S5 { int unk0[71]; S2 *f11c; };
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d94;
extern int g_00545cfc;
extern int g_00545d00;
extern int g_005759d4;
extern S4 *g_005d2fe0;

S3 *S3::fn_0043c960(int p1)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v4;
    int v5;
    int v6;
    int v7;
    int v8;

    this->fn_0043c7a0(p1);
    this->f0 = (int)&g_00545d00;
    this->f4 = (int)&g_00545cfc;
    this->f8->f11c = 0;
    this->f24 = 0;
    ((S1 * (*)(void))g_00541cfc)();
    v0 = ((int (*)(void))g_00541d10)();
    p1 = v0;
    if (v0 <= 0) {
        v4 = 0;
        goto L0043c9e7;
    }
    v1 = 0;
    do {
        v2 = ((S2 * (__stdcall *)(S2 *))g_00541d14)(v1);
        if (v2->vf5() == 0xd) {
            this->f24 = v2;
            this->f1c = v2->f10;
            this->f20 = v2->f14;
            return this;
        }
        v1 = (S2 *)((int)v1 + 1);
    } while ((int)v1 < p1);
    v4 = 0;
L0043c9e7:
    g_005d2fe0->fn_005129d0(((int (__stdcall *)(int, int, S2 *, int))g_00541d94)((int)&g_005759d4, 1, v4, 1), v5, v6, v7, v8);
    return this;
}
