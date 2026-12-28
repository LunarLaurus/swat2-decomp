// 0x00426960 OPEN flags=/O2 /GX size=420
// OPEN: DIFFERENT size differs: the object's function "?fn_00426960@S3@@QAEXXZ" is 352 bytes, declared 420; DISTANCE order=67 size=68 slots=0 regs_local=1 regs_eval=0 bytes=275
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; S5 *f4; S5 *f8; int unkc; int f10; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int unk4; S9 *f8; int unkc; int f10; int f14; int unk18; int f1c; unsigned char f20; char unk21; short unk22; int f24; int f28; int f2c; int unk30; int unk34; int f38; void fn_00426960(void); S4 *fn_00426cc0(S2 *); };
struct S4 { int f0; int f4; };
struct S5 { int fn_00425590(S9 *, int, int, int, char, int, int); int fn_0043f260(S3 *, int, int); };
struct S6 { int f0; };
struct S7 { int unk0[60]; unsigned char ff0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual int vf20(S9 *, int, int); };
struct S9 { int fn_00525000(void); };
extern S6 *g_00541c28;
extern int g_00541d18;
extern int g_00541d1c;
extern S7 *g_005d23dc;
extern S8 *g_005d2fa0;
int fn_004a9350(int, int, int);
S5 *fn_005272b0(int);

void S3::fn_00426960(void)
{
    int v0;
    int v1;
    S4 *v2;
    S1 *v3;
    unsigned char v4;
    S5 *v5;
    int v6;
    S5 *v7;
    int v8;
    int v9;
    S2 loc20;

    v0 = 0;
    if (this->f8->fn_00525000()) {
        v1 = this->f38;
        if (v1 >= 0x10) {
            goto L0042699d;
        }
        this->f38 = v1 + v1;
    }
L0042699d:
    v2 = this->fn_00426cc0(&loc20);
    this->f28 = v2->f0;
    this->f2c = v2->f4;
    v3 = ((S1 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc20, v2->f0, v2->f4);
    if (((int (*)(int, int))g_00541d1c)(v3->f0, v3->f4) < this->f38) {
        if (!g_005d2fa0->vf20(this->f8, this->f1c, 0)) {
            goto L00426a35;
        }
        if (this->f8->fn_00525000()) {
            fn_004a9350(this->f8->fn_00525000(), 0xea, 0);
        }
        this->f14 = 1;
        return;
    }
L00426a35:
    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0x19, 0)) {
        v4 = g_005d23dc->ff0;
L00426a5e:
        this->f20 = v4;
        this->f24 = g_00541c28->f0;
        v5 = fn_005272b0(0x18);
        loc20.f4 = v5;
        v6 = 0;
        if (!v5) {
            goto L00426adf;
        }
        v7 = fn_005272b0(0x54);
        loc20.f8 = v7;
        loc20.f0 = 1;
        v6 = 1;
        if (!v7) {
            v8 = 0;
L00426aca:
            v6 = 0;
            v9 = v5->fn_0043f260(this, v8, 0);
            goto L00426ae1;
        }
        v8 = v7->fn_00425590(this->f8, this->f28, this->f2c, 1, this->f20, 1, 1);
        goto L00426aca;
    }
    v4 = 1;
    goto L00426a5e;
L00426adf:
    v9 = 0;
L00426ae1:
    this->f10 = v9;
    v6 = -1;
    this->vf6();
}
