// 0x004254b0 OPEN flags=/O2 size=221
// OPEN: DIFFERENT size differs: the object's function "?fn_004254b0@S2@@QAEPAU1@H@Z" is 224 bytes, declared 221 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=9 size=3 slots=0 regs_local=0 regs_eval=0 bytes=77
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0; S5 *f4; int unk8; int unkc; int f10; int f14; int unk18[21]; int f6c; int f70; int f74; S2 *fn_004254b0(int); };
struct S3 { int unk0[15]; int f3c; };
struct S4 { int fn_00407a90(void); int fn_004080c0(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[69]; int f118; S7 *fn_00442850(void); };
struct S6 { int fn_00507e40(S5 *); S3 *fn_005086f0(void); int fn_0050a790(S5 *, int); };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d94;
extern S4 *g_005d22a0;
extern S5 *g_005d22a4;
extern S6 *g_005d2fa0;

S2 *S2::fn_004254b0(int p1)
{
    S3 *v0;
    unsigned char v1;

    this->f70 = 0;
    if (g_005d22a0) {
        g_005d22a0->fn_004080c0();
        g_005d22a0->fn_00407a90();
        g_005d22a0 = 0;
    }
    this->f4->fn_00442850()->f10->f14 = this->f6c;
    this->f4->f118 = 1;
    this->f4->vf23();
    this->f4->vf10();
    if (this->f74) {
        if ((v0 = g_005d2fa0->fn_005086f0()) && (((S1 * (*)(void))g_00541d94)()->f3c != v0->f3c)) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        if (v1) {
            g_005d2fa0->fn_0050a790(this->f4, 1);
        }
        if (g_005d22a4 == this->f4) {
            g_005d22a4 = 0;
            if (v1) {
                g_005d2fa0->fn_00507e40(this->f4);
            }
        }
    }
    this->f10 = 1;
    this->f14 = 1;
    return this;
}
