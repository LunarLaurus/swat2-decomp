// 0x0043cb50 OPEN flags=/O2 size=256
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cb50@S1@@QAEXH@Z" is 192 bytes, declared 256; DISTANCE order=46 size=64 slots=0 regs_local=17 regs_eval=0 bytes=161
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S5 *f4; S2 *f8; S2 *fc; void fn_0043cb50(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S3 { int fn_0043ce80(int, S2 *); S2 *fn_0043cf40(int, int); };
struct S4 { int fn_00512a40(int, int, int, S2 *, int, S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S2 *f11c; };
extern S4 *g_005d2fe0;
S3 *fn_005272b0(int);

void S1::fn_0043cb50(int p1)
{
    S2 *v2;
    S2 *v0;
    S3 *v1;
    S3 *v4;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;

    g_005d2fe0->fn_00512a40((int)((class CGraphicalObject *)this->f4)->GetProperties(), 0x2bb8, 1, 0, 1, 0);
    v0 = 0;
    this->f4->vf23();
    this->f4->f11c = 0;
    v1 = fn_005272b0(0x30);
    if (!v1) {
        goto L0043cbfd;
    }
    v4 = fn_005272b0(0x18);
    v0 = (S2 *)1;
    v7 = v1->fn_0043cf40((short)this - 4, v4 ? v4->fn_0043ce80((int)this - 4, 0) : 0);
    goto L0043cbff;
L0043cbfd:
    v7 = 0;
L0043cbff:
    this->fc = v7;
    v8 = this->f8;
    if (!v8) {
        goto L0043cc27;
    }
    v8->vf6();
    v9 = this->f8;
    if (v9) {
        v9->vf1(1);
    }
    this->f8 = 0;
L0043cc27:
    v10 = this->fc;
    v2 = this->f8;
    if (v10) {
        this->f8 = 0;
        this->fc = 0;
        v2->vf5();
    }
}
