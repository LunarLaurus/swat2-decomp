// 0x0046f3a0 OPEN flags=/O2 size=344
// OPEN: DIFFERENT size differs: the object's function "?fn_0046f3a0@S4@@QAEXXZ" is 272 bytes, declared 344; DISTANCE order=58 size=72 slots=1 regs_local=12 regs_eval=18 bytes=197
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[92]; int f170; };
struct S2 { int f0; };
struct S3 { int unk0[10]; int f28; int unk2c; int f30; int unk34; int unk38; int unk3c; int unk40; int unk44; int f48; int f4c; int f50; };
struct S4 { int unk0[56]; int fe0; int fe4; int unke8; int fec; int ff0; S5 *ff4; void fn_0046f3a0(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual void vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual int vf20(int); };
struct S6 { int f0; };
struct S7 { S5 *f0; int f4; int unk8; int unkc; };
struct S8 { int f0; };
extern int g_00541acc;
extern int g_00541afc;
extern int g_00541cfc;
extern int g_005465c0;
extern int g_0057bc48;
extern int g_0057bc50;
S5 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005277d6(int);
S8 *__stdcall fn_005277fa(S7 *, S2 *, int);
int __stdcall fn_00527cd4(int);

void S4::fn_0046f3a0(void)
{
    S1 *v0;
    int v1;
    int v2;
    S5 *v3;
    S6 loc20;
    S7 loc16;

    fn_00527cd4(1);
    fn_00527776();
    v0 = ((S1 * (*)(void))g_00541cfc)();
    v1 = v0->f170;
    v2 = ((int (*)(int, int, int))g_00541acc)(fn_005277fa(&loc16, (S2 *)((int)this + 0xe8), (int)&g_0057bc50)->f0, v1, (int)&loc20);
    fn_005275de();
    if (v2 == 0) {
        fn_005277d6((int)&g_0057bc48);
        fn_00527cd4(v2);
    } else {
        if (this->ff4 != 0) {
            goto L0046f47f;
        }
        v3 = fn_005272b0(0x80);
        loc16.f0 = v3;
        if (!v3) {
            goto L0046f472;
        }
        ((int (*)(void))g_00541afc)();
        *(int *)v3 = (int)(S3 *)&g_005465c0;
        goto L0046f474;
L0046f472:
        v3 = 0;
L0046f474:
        this->ff4 = v3;
L0046f47f:
        this->ff4->vf20(((S2 *)((int)this + 0xe8))->f0);
        this->ff4->vf18(this->fe0);
        this->ff4->vf19(this->fe4);
        this->ff4->vf10();
        this->ff4->vf12(this->fec, this->ff0);
    }
    fn_005275de();
}
