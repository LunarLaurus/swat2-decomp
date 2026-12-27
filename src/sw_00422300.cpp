// 0x00422300 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_00422300@S1@@QAEHXZ" is 64 bytes, declared 113; DISTANCE order=26 size=49 slots=0 regs_local=1 regs_eval=0 bytes=43
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_00422300(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(void); };
extern int g_00543bc0;
extern int g_00543bc8;
extern S2 *g_005d313c;

int S1::fn_00422300(void)
{
    int v0;

L00422300:
    this->f0 = (int)&g_00543bc8;
    this->f4 = (int)&g_00543bc0;
    v0 = this->f1c;
    if (!v0) {
        goto L00422345;
    }
L00422339:
    g_005d313c->fn_0051ad80(v0);
L00422345:
    this->f8->vf33();
    return this->fn_0043edd0();
}
