// 0x0044ecd0 OPEN flags=/O2 size=261
// OPEN: DIFFERENT size differs: the object's function "?fn_0044ecd0@S2@@QAEHXZ" is 192 bytes, declared 261; DISTANCE order=21 size=69 slots=0 regs_local=2 regs_eval=7 bytes=139
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S3 *, int, int); };
struct S2 { int unk0[34]; S5 *f88; int unk8c[130]; char f294; int fn_0044ecd0(void); int fn_00450440(S3 *); int fn_00450540(S3 *); int fn_004505e0(S3 *); int fn_00450680(S3 *); int fn_00450720(S3 *); int fn_00450820(S3 *); };
struct S3 { int f0; };
struct S4 { int unk0[20]; int f50; int unk54; int unk58; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_005d2f9c;
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S2 *);

int S2::fn_0044ecd0(void)
{
    int v0;
    S1 *v1;
    S3 loc96;

    fn_00527848(this);
    v0 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    switch (this->f294) {
    case 2:
        goto L0044ed29;
    case 1:
        goto L0044ed31;
    case 0:
        goto L0044ed47;
    default:
        goto L0044ed9b;
    }
L0044ed29:
    v1 = (S1 *)((int)this + 0xa0);
    goto L0044ed37;
L0044ed31:
    v1 = (S1 *)((int)this + 0xb8);
L0044ed37:
    v1->vf7(&loc96, 0, 0);
    goto L0044ed9b;
L0044ed47:
    ((int (__stdcall *)(int, int, int))this->f88->f1c)((int)&loc96, 0, 0);
    this->fn_00450440(&loc96);
    this->fn_00450540(&loc96);
    this->fn_004505e0(&loc96);
    this->fn_00450680(&loc96);
    this->fn_00450720(&loc96);
L0044ed9b:
    this->fn_00450820(&loc96);
    fn_0052783c(v0, 0);
    return fn_00527836();
}
