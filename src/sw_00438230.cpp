// 0x00438230 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00438230@S1@@QAEXXZ" is 96 bytes, declared 94 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=17 size=2 slots=0 regs_local=0 regs_eval=6 bytes=55
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; void fn_00438230(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[27]; int f70; };

void S1::fn_00438230(void)
{
    S2 *v0;
    int v2;
    int v4;

    v0 = this->f8;
    v4 = this->f20;
    v2 = v0->f70;
    if (v4 == 0x64) {
        v4 = v2 - 1;
        if (v4 >= 0) {
            goto L0043827c;
        }
        v0->vf33(7);
        this->f14 = 1;
        return;
    }
    if (v4 == 0x65) {
        v4 = v2 + 1;
        if (v4 <= 7) {
            goto L0043827c;
        }
        v0->vf33(0);
        this->f14 = 1;
        return;
    }
L0043827c:
    v0->vf33(v4);
    this->f14 = 1;
}
