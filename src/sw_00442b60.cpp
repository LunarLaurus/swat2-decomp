// 0x00442b60 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_00442b60@S3@@QAEPAUS4@@XZ" is 160 bytes, declared 220; DISTANCE order=37 size=60 slots=0 regs_local=11 regs_eval=4 bytes=119
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { int unk0[19]; int f4c; int unk50; int f54; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(int); virtual void vf20(void); virtual int vf21(int); int unk4[12]; int f34; int unk38[51]; S4 *f104; S4 *fn_00442b60(void); };
struct S4 { int unk0[12]; int f30; };
extern int g_00541afc;
extern int g_00541be4;
extern int g_00541be8;
extern int g_005465c0;
extern int g_00576174;
extern int g_005d23c4;
S3 *fn_005272b0(int);

S4 *S3::fn_00442b60(void)
{
    S1 *v1;
    int v2;
    S3 *v4;
    S1 *v6;
    S4 *v7;
    S3 *v10;

    v7 = this->f104;
    if (v7 != 0) {
        v4 = this;
        v10 = (S3 *)-1;
        return v7;
    }
    if (g_005d23c4 == 0) {
        ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00576174, 0, 0);
        g_005d23c4 = ((int (*)(void))g_00541be8)();
    }
    this->f104 = (S4 *)1;
    v1 = (S1 *)((int)this + 0x108);
    v2 = 0;
    for (;;) {
        v4 = fn_005272b0(0x80);
        if (!v4) {
            v4 = 0;
            goto L00442bf3;
        }
        ((int (*)(void))g_00541afc)();
        *(int *)v4 = (int)(S2 *)&g_005465c0;
L00442bf3:
        v1->f0 = v4;
        v4->vf21(g_005d23c4);
        v1->f0->vf19(v2);
        v2 += 1;
        v6 = (S1 *)((int)v1 + 4);
        v1->f0->f34 = 1;
        v7 = (S4 *)*(int *)((char *)v6 - 4);
        v7->f30 = 3;
        if (v2 >= 4) {
            break;
        }
        v1 = v6;
    }
    v10 = 0;
    return v7;
}
