// 0x0043cc50 OPEN flags=/O2 size=86
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cc50@S2@@QAEXXZ" is 80 bytes, declared 86; DISTANCE order=13 size=6 slots=0 regs_local=1 regs_eval=4 bytes=35
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; int f8; S3 *fc; int f10; int f14; int unk18; int unk1c; int unk20; S5 *f24; void fn_0043cc50(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int unk4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, int); };
extern int g_00541d18;

void S2::fn_0043cc50(void)
{
    S4 loc8;
    int v0;
    S1 *v1;

    if (this->f10) {
        this->vf6();
    } else if (this->fc) {
        this->fc->vf8();
    }
    if (this->f24) {
        this->f14 = this->f24->vf6((v1 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f0, v0 = v1->f4);
    }
}
