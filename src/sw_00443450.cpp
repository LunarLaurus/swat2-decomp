// 0x00443450 OPEN flags=/O2 size=343
// OPEN: DIFFERENT size differs: the object's function "?fn_00443450@S2@@QAEXHH@Z" is 272 bytes, declared 343; DISTANCE order=22 size=71 slots=0 regs_local=2 regs_eval=0 bytes=201
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[18]; int f48; int f4c; int unk50; int f54; };
struct S2 { int unk0[16]; S3 *f40; int unk44[43]; int ff0; int unkf4; S3 *ff8; void fn_00443450(int, int); int fn_004435b0(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual void vf20(void); virtual int vf21(int); int f4; int unk8[10]; int f30; int f34; };
struct S4 { int unk0[114]; int f1c8; };
struct S5 { S2 *f0; };
extern int g_00541afc;
extern int g_00541bcc;
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005465c0;
extern int g_00576184;
extern int g_005d23a0;
extern int g_005d23a8;
extern S4 *g_005d2fa0;
S3 *fn_005272b0(int);
S5 *__stdcall fn_005278d8(S3 *);

void S2::fn_00443450(int p1, int p2)
{
    S3 *v1;
    int v2;

    this->ff0 = 1;
    v1 = fn_005272b0(0x80);
    if (v1) {
        ((int (*)(void))g_00541afc)();
        *(int *)v1 = (int)(S1 *)&g_005465c0;
    } else {
        v1 = 0;
    }
    this->ff8 = v1;
    v2 = g_005d23a0;
    if (v2 != 0) {
    } else {
        ((int (__stdcall *)(int, int, int))g_00541be4)((int)&g_00576184, v2, v2);
        v2 = ((int (*)(void))g_00541be8)();
        g_005d23a0 = v2;
    }
    this->ff8->vf21(v2);
    this->ff8->f30 = 1;
    this->ff8->vf18(p1);
    this->ff8->vf19(p2);
    this->ff8->f34 = 1;
    fn_005278d8(this->ff8)->f0 = this;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (g_005d2fa0->f1c8) {
        if (!p2) {
            goto L00443580;
        }
        this->ff8->f4 = 1;
        this->f40 = this->ff8;
    } else {
        if (p2 != 1) {
            if (p2 != 3) {
                goto L00443580;
            }
        }
        this->ff8->f4 = 1;
        this->f40 = this->ff8;
    }
L00443580:
    if (((int (*)(void))g_00541bcc)()) {
        this->fn_004435b0();
    }
}
