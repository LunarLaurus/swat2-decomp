// 0x00419d30 OPEN flags=/O2 size=279
// OPEN: DIFFERENT size differs: the object's function "?fn_00419d30@S1@@QAEHXZ" is 208 bytes, declared 279; DISTANCE order=29 size=71 slots=0 regs_local=3 regs_eval=0 bytes=150
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; S2 *f8; S5 *fc; int fn_00419d30(void); };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0[13]; int f34; };
struct S4 { S6 *fn_00407530(int, int, int, int, int, int, int, int); S5 *fn_00411710(S3 *, int, int, int, int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_00407b70(int); int fn_00407d80(int); };
struct S7 { int unk0[87]; S8 *f15c; };
struct S8 { int unk0[38]; int f98; };
extern int g_00541bec;
extern int g_00541c30;
extern int g_00541cd8;
extern int g_0057411c;
extern int g_0057412c;
extern S7 *g_005d2fa0;
int fn_00419e90(int, int);
S4 *fn_005272b0(int);

int S1::fn_00419d30(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S4 *v4;
    S6 *v5;

    v0 = this->f8;
    v1 = v0->f8;
    ((int (__stdcall *)(int))g_00541cd8)(1);
    v1->f34 = 1;
    ((int (__stdcall *)(int))g_00541bec)((int)&g_0057412c);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v2 = fn_005272b0(0x38);
    if (v2) {
        v3 = v2->fn_00411710(v1, 0, 7, 0, 0x3c);
    } else {
        v3 = 0;
    }
    this->fc = v3;
    v3->vf5();
    v4 = fn_005272b0(0x80);
    if (v4) {
        v5 = v4->fn_00407530((int)&g_0057411c, 0, 0, 0, 0, 0, 0, 1);
    } else {
        v5 = 0;
    }
    v5->fn_00407d80(4);
    v5->fn_00407b70(1);
    g_005d2fa0->f15c->f98 = 1;
    return fn_00419e90(this->f4, v0->f1c);
}
