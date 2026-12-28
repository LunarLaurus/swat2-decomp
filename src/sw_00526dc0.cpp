// 0x00526dc0 OPEN flags=/O2 size=204
// OPEN: DIFFERENT size differs: the object's function "?fn_00526dc0@S1@@QAEXXZ" is 144 bytes, declared 204; DISTANCE order=21 size=60 slots=0 regs_local=1 regs_eval=0 bytes=107
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[16]; int f40; int unk44; int unk48; int f4c; void fn_00526dc0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); int unk4[20]; int f54; int unk58; int unk5c; };
extern int g_00541298;
int fn_00477c20(S2 *, int, int, int, int);
int fn_00527836(void);
int __stdcall fn_00527848(S1 *);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_00527b6c(int);
int __stdcall fn_00527bea(int, int);

void S1::fn_00526dc0(void)
{
    short v1;
    S2 *v2;
    int v0;
    S2 loc96;

    fn_00527848(this);
    fn_00527bea((int)this + 0x60, 0xdfffff);
    v0 = fn_00527b6c((int)this + 0x58);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    this->f4c ? fn_00477c20(&loc96, 4, 2, this->f40, (int)this + 0x44) : (v2 = &loc96)->vf25(4, 2, v1 = this->f40, *(int *)((char *)v1 - 8));
    fn_00527b6c(v0);
    fn_0052784e(g_00541298, 0, 0, 0, 0, 3);
    fn_00527836();
}
