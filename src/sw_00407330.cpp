// 0x00407330 OPEN flags=/O2 size=67
// OPEN: DIFFERENT byte 0 (address 0x00407330) differs; DISTANCE order=6 size=0 slots=0 regs_local=11 regs_eval=0 bytes=48
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S2 *f4; void fn_00407330(void); };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { int unk0; int f4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int fn_00407e80(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(int, int); };
extern S4 *g_005d20e0;

void S1::fn_00407330(void)
{
    S2 *v0;
    S2 *v2;
    S3 *v3;

    v0 = this->f4;
    while (v0 != 0) {
        v2 = v0->f0;
        v3 = v0->f8;
        if (v3->f28) {
            if (v3->f4 != 0) {
                goto L0040736b;
            }
            g_005d20e0->vf20(v3->f10, v3->fn_00407e80());
        }
L0040736b:
        v0 = v2;
    }
}
