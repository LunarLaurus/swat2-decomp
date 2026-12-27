// 0x00417cc0 OPEN flags=/O2 size=174
// OPEN: DIFFERENT size differs: the object's function "?fn_00417cc0@S1@@QAEHXZ" is 128 bytes, declared 174; DISTANCE order=26 size=46 slots=0 regs_local=1 regs_eval=0 bytes=91
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; S3 *f8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S4 *f40; int fn_00417cc0(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
struct S4 { int fn_00407a90(void); };
extern int g_00542f50;
extern int g_00542f58;
extern S2 *g_005d313c;
int fn_004a9350(int, int, int);

int S1::fn_00417cc0(void)
{
L00417cc0:
    this->f0 = (int)&g_00542f58;
    this->f4 = (int)&g_00542f50;
    if (this->f18 != 0) {
        goto L00417d0c;
    }
L00417cf9:
    fn_004a9350(this->f1c, 0xd1, 0);
L00417d0c:
    this->f8->vf33(-1);
    if (!this->f20) {
        goto L00417d30;
    }
L00417d20:
    fn_004a9350(this->f20, 0xd1, 0);
L00417d30:
    if (!this->f24) {
        goto L00417d43;
    }
L00417d37:
    g_005d313c->fn_0051ad80(this->f24);
L00417d43:
    if (!this->f40) {
        goto L00417d4f;
    }
L00417d4a:
    this->f40->fn_00407a90();
L00417d4f:
    return this->fn_0043edd0();
}
