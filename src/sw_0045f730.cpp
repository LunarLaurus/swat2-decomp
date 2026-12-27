// 0x0045f730 OPEN flags=/O2 size=428
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f730@S1@@QAEXPAUS2@@@Z" is 352 bytes, declared 428; DISTANCE order=96 size=76 slots=0 regs_local=13 regs_eval=19 bytes=286
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[177]; int f2c4; int f2c8; int f2cc; void fn_0045f730(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(S2 *, int, S3 *, int); };
struct S3 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
struct S4 { int unk0[285]; int f474; };
extern int g_005777f4;
extern int g_005777fc;
extern int g_0057a980;
extern int g_0057a988;
extern int g_005d25b0;
extern S4 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(int, int, int);
int __stdcall fn_00527896(int);

void S1::fn_0045f730(S2 *p1)
{
    int v0;
    int v3;
    int v4;
    int v5;
    S3 loc28;

    p1->vf14(0x200fa00);
    fn_00527896(1);
    fn_00527776();
    fn_00527800((int)&p1, (int)&g_0057a988, this->f2c4);
    loc28.f0 = 0x1fe;
    loc28.f4 = 0x12;
    loc28.f8 = 0x26d;
    loc28.fc = 0x29;
    p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x25);
    fn_00527800((int)&p1, (int)&g_0057a988, this->f2c8);
    loc28.f0 = 0x1fe;
    loc28.f4 = 0x3b;
    loc28.f8 = 0x26d;
    loc28.fc = 0x52;
    p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x25);
    if (g_005d2fa0->f474 != 1) {
        v0 = g_005d25b0;
        if (!v0) {
            goto L0045f868;
        }
        if (v0 == 1) {
            goto L0045f868;
        }
        if (v0 == 0xf) {
            goto L0045f868;
        }
    }
    v3 = this->f2cc;
    if (v3 == 0) {
        v4 = (int)&p1;
        v5 = (int)&g_0057a980;
    } else {
        if (v3 < 0) {
            v5 = (int)&g_005777fc;
            v3 = -v3;
        } else {
            v4 = (int)&p1;
            v5 = (int)&g_005777f4;
            goto L0045f879;
L0045f868:
            v5 = (int)&g_0057a980;
            v3 = this->f2cc;
        }
        v4 = (int)&p1;
    }
L0045f879:
    fn_00527800(v4, v5, v3);
    loc28.f0 = 0x1fe;
    loc28.f4 = 0x64;
    loc28.f8 = 0x26d;
    loc28.fc = 0x7b;
    p1->vf28(p1, *(int *)((char *)p1 - 8), &loc28, 0x25);
    fn_005275de();
}
