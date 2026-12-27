// 0x00502900 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_00502900@S1@@QAEHXZ" is 96 bytes, declared 82 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=16 size=14 slots=0 regs_local=3 regs_eval=0 bytes=66
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(void); virtual int vf26(int); virtual void vf27(void); virtual int vf28(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00502900(void); };
extern int g_00541dcc;
int __stdcall fn_005280be(int);
int fn_005280c4(void);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);

int S1::fn_00502900(void)
{
    if (this->f20 == 0) {
        if (!fn_005280c4()) {
            goto L00502920;
        }
        fn_005280be(0);
        return 0;
    }
L00502920:
    while (this->vf25()) {
        this->vf26(0);
        PeekMessageA((int)this + 0x34, 0, 0, 0, 0);
    }
    return this->vf28();
}
