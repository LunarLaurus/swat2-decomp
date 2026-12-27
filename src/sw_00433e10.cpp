// 0x00433e10 OPEN flags=/O2 size=233
// OPEN: DIFFERENT size differs: the object's function "?fn_00433e10@S4@@QAEHXZ" is 208 bytes, declared 233; DISTANCE order=61 size=25 slots=0 regs_local=4 regs_eval=8 bytes=180
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[86]; int f158; };
struct S2 { S5 *fn_00425590(S6 *, int, int, int, int, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S4 { int unk0; S6 *f4; int unk8; S5 *fc; int unk10; int f14; int unk18; unsigned char f1c; int fn_00433e10(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
S2 *fn_005272b0(int);

int S4::fn_00433e10(void)
{
    int v0;
    int v1;
    S2 *v2;
    S2 *v3;
    int v4;
    S3 *v5;
    int v6;
    S2 *v7;
    S5 *v8;
    int v9;

L00433e10:
    v0 = 0;
    v1 = 0;
    this->f1c = 0;
    this->f14 = 0xe9;
    ((S1 * (*)(void))g_00541cfc)();
    v2 = ((S2 * (*)(void))g_00541d10)();
    v3 = v2;
    if ((int)v2 <= 0) {
        goto L00433e8f;
    }
    v4 = 0;
L00433e5f:
    v5 = ((S3 * (__stdcall *)(int))g_00541d14)(v4);
    if (v5->vf5() == 0xd) {
        goto L00433e81;
    }
L00433e76:
    v4 += 1;
    if (v4 < (int)v3) {
        goto L00433e5f;
    }
L00433e7f:
    goto L00433e8f;
L00433e81:
    v0 = v5->f10;
    v1 = v5->f14;
L00433e8f:
    this->f4->f15d = 1;
    v7 = fn_005272b0(0x54);
    v3 = v7;
    if (!v7) {
        goto L00433ed2;
    }
L00433eb3:
    v8 = v7->fn_00425590(this->f4, v0, v1, 0, 0, 1, 1);
    goto L00433ed4;
L00433ed2:
    v8 = 0;
L00433ed4:
    this->fc = v8;
    return v8->vf5();
}
