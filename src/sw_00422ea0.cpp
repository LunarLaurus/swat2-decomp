// 0x00422ea0 OPEN flags=/O2 /GX size=794
// OPEN: DIFFERENT size differs: the object's function "?fn_00422ea0@S1@@QAEHXZ" is 640 bytes, declared 794; DISTANCE order=135 size=154 slots=0 regs_local=34 regs_eval=5 bytes=506
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, unsigned char); void SetProperty(int, unsigned long); void SetProperty(int, unsigned short); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); void GetID(unsigned long *, unsigned long *); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int f10; int f14; int f18; int unk1c; S2 *f20; int f24; int fn_00422ea0(void); int fn_004231c0(void); int fn_00423230(S2 *); };
struct S2 { int unk0; int unk4; int f8; int fn_00524ea0(S2 *); int fn_00525000(void); };
struct S3 { int fn_00423500(S2 *); int fn_0043f260(S1 *, int, int); };
struct S4 { int f0; };
struct S5 { int f0; S3 *f4; S3 *f8; int fc; int unk10; int f14; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S2 *, S2 *); int unk4[86]; int f15c; int fn_005085d0(S2 *); };
extern int g_00541d98;
extern int g_00541d9c;
extern S6 *g_005d2fa0;
int fn_00405440(S2 *);
int fn_00405510(S2 *);
int fn_00406620(S2 *, int);
int fn_004a95d0(int, S2 *, int);
int __stdcall fn_0050cfa0(S2 *, S2 *, int);
int fn_00524fb0(void);
S3 *fn_005272b0(int);

int S1::fn_00422ea0(void)
{
    S2 *v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;
    int v9;
    S3 *v10;
    S3 *v11;
    S4 loc28;
    S5 loc24;

    v5 = 0;
    v1 = this->f8;
    v2 = (int)((class CGraphicalObject *)v1)->GetProperties();
    if ((int)((class CDataObject *)v2)->GetByteProperty(0x16, 0)) {
        ((class CDataObject *)v2)->SetProperty(0x41, (unsigned char)1);
        return this->fn_004231c0();
    }
    if (g_005d2fa0->vf22(this->f8, this->f20) == 0) {
        this->f14 = 1;
        this->f18 = 1;
        return 1;
    }
    if (fn_00524fb0()) {
        if (this->f24 != 2) {
            goto L00423176;
        }
        if ((int)((class CDataObject *)v2)->GetByteProperty(0x41, 0) != 0) {
            goto L00423176;
        }
        fn_00405510(v1);
    }
L00422f6e:
    if (v1->fn_00525000()) {
        v4 = v1->fn_00525000();
        fn_00405440(v1);
        fn_004a95d0(v4, v1, 1);
    }
    v5 = this->f20;
    v1->fn_00524ea0(v5);
    ((class CDataObject *)v2)->SetProperty(0x1b, (unsigned char)1);
    ((class CDataObject *)v2)->SetProperty(0x2d, (unsigned char)0);
    ((class CDataObject *)v2)->SetProperty(0x2b, (unsigned char)0);
    ((class CDataObject *)v2)->SetProperty(0x45, (unsigned char)1);
    ((class CDataObject *)v2)->SetProperty(0x19, (unsigned char)0);
    v6 = this->f8;
    if (v6->f8 == 0) {
        if (!this->f20->f8) {
            goto L00422ffe;
        }
    }
    ((class CGraphicalObject *)v6)->AlwaysInLOS(1);
    fn_00406620(this->f20, 1);
L00422ffe:
    v7 = (int)((class CGraphicalObject *)this->f20)->GetProperties();
    ((class CGraphicalObject *)this->f8)->GetID((unsigned long *)&loc28, (unsigned long *)&loc24);
    ((class CDataObject *)v7)->SetProperty(0x34, (unsigned long)loc28.f0);
    ((class CDataObject *)v7)->SetProperty(0x35, (unsigned long)loc24.f0);
    ((class CDataObject *)v7)->SetProperty(0x2c, (unsigned char)1);
    v8 = this->f24;
    if (v8 == 2) {
        goto L0042305d;
    }
    if (v8 != 1) {
        ((class CDataObject *)v2)->SetProperty(0x41, (unsigned char)0);
    } else {
L0042305d:
        ((class CDataObject *)v2)->SetProperty(0x41, (unsigned char)1);
        ((class CDataObject *)v2)->SetProperty(0x29, (unsigned short)((int)((class CDataObject *)v2)->GetWordProperty(0x29, 0) | 0x3ff));
        if (this->f24 == 2) {
            v9 = 5;
        } else {
            ((class CDataObject *)v2)->SetProperty(0x45, (unsigned char)1);
            v9 = 4;
        }
        fn_0050cfa0(this->f8, v5, v9);
    }
    if (this->f24 == 2) {
        goto L00423142;
    }
    v10 = fn_005272b0(0x18);
    loc24.f4 = v10;
    loc24.f14 = 0;
    if (!v10) {
        goto L00423133;
    }
    v11 = fn_005272b0(0x1c);
    loc24.f8 = v11;
    v5 = (S2 *)1;
    if (v11) {
        loc24.f14 = 0;
        this->f10 = v10->fn_0043f260(this, v11->fn_00423500(this->f8), 0);
    } else {
        loc24.f14 = 0;
        this->f10 = v10->fn_0043f260(this, 0, 0);
        goto L00423149;
L00423133:
        this->f10 = 0;
        goto L00423149;
L00423142:
        this->f14 = 1;
    }
L00423149:
    this->fn_00423230(this->f20);
    return g_005d2fa0->fn_005085d0(this->f8);
L00423176:
    if (this->f24 != 1) {
        v3 = 1;
    } else {
        if ((int)((class CDataObject *)v2)->GetByteProperty(0x41, 0) == 0) {
            fn_00405510(v1);
            goto L00422f6e;
        }
        v3 = 1;
    }
    this->f14 = v3;
    this->f18 = v3;
    return v3;
}
