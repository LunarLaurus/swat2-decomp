// 0x00438230 OPEN flags=/O2 size=94
// OPEN: DIFFERENT byte 7 (address 0x00438237) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=7 bytes=59
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; void fn_00438230(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[27]; int f70; };

void S1::fn_00438230(void)
{
    unsigned int v1;
    S2 *v0;
    int v2;
    int v4;

    v0 = this->f8;
    v4 = this->f20;
    v2 = v0->f70;
    if (v4 == 0x64) {
        v4 = 0 - 1;
        v1 = 0;
        if (v4 >= v1) {
            goto L0043827c;
        }
        v0->vf33(7);
        this->f14 = 1;
        return;
    }
    if (v4 == 0x65) {
        if ((v4 = (unsigned char)v2 + 1) <= 7) {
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
