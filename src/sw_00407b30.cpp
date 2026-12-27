// 0x00407b30 OPEN flags=/O2 size=57
// OPEN: DIFFERENT size differs: the object's function "?fn_00407b30@S1@@QAEDXZ" is 48 bytes, declared 57; DISTANCE order=6 size=9 slots=0 regs_local=0 regs_eval=0 bytes=34
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int f10; char fn_00407b30(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(int); };
extern int g_005d2090;
extern S2 *g_005d20e0;
int __stdcall fn_0052764a(S1 *, int);

char S1::fn_00407b30(void)
{
    if (!fn_0052764a(this, 0)) {
        return 0;
    }
    if (!this->f4) {
        return !g_005d20e0->vf29(this->f10);
    }
    return 0;
}
