// 0x00432980 OPEN flags=/O2 /GX size=451
// OPEN: DIFFERENT size differs: the object's function "?fn_00432980@S2@@QAEHXZ" is 336 bytes, declared 451; DISTANCE order=64 size=115 slots=0 regs_local=8 regs_eval=2 bytes=251
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int f10; int unk14; int unk18; int unk1c; int f20; int f24; int fn_00432980(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual S4 *vf31(S1 *); int unk4[27]; int f70; S7 *fn_00442850(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S5 { int f0; int fn_00411710(S3 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S2 *, int, S5 *); };
struct S6 { int fn_0051ace0(int, int); };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d98;
extern int g_005449e0;
extern S6 *g_005d313c;
int fn_004a9870(int, int, int);
int fn_00524fb0(void);
S5 *fn_005272b0(int);

int S2::fn_00432980(void)
{
    int v0;
    S3 *v1;
    int v3;
    int v4;
    S1 *v5;
    S4 *v6;
    int v7;
    S5 *v10;
    S5 *v12;
    S5 *v14;
    int v15;
    int v16;
    int v17;
    int v19;
    int v20;

    v0 = 0;
    v1 = this->f8;
    v3 = (int)((class CGraphicalObject *)v1)->GetProperties();
    (int)((class CDataObject *)v3)->GetByteProperty(0, 0);
    if (this->f8->fn_00442850()->f10->f14 > 0xea) {
        if (!fn_00524fb0()) {
            goto L004329fd;
        }
        v4 = this->f24;
        fn_004a9870(fn_00524fb0(), v4, 0xf0);
    }
L004329fd:
    if ((int)((class CDataObject *)v3)->GetByteProperty(0x17, 0) != 0) {
    } else {
        v5 = (S1 *)((int)this + 0x1c);
        v6 = v1->vf31(v5);
        v7 = v1->f70;
        ((class CGraphicalObject *)v1)->ChangeLoop(v7);
        ((class CGraphicalObject *)v1)->ChangeCel(0);
        v10 = fn_005272b0(0x18);
        if (!v10) {
            goto L00432af5;
        }
        v12 = fn_005272b0(0x14);
        v0 = 1;
        if (!v12) {
            goto L00432a88;
        }
        v12->fn_0043f020();
        v12->f0 = (int)&g_005449e0;
        goto L00432a90;
L00432a88:
        v12 = 0;
L00432a90:
        v14 = fn_005272b0(0x38);
        v0 = 3;
        if (v14) {
            v15 = v5->f0;
            v16 = v14->fn_00411710(v1, 0, v6->vf17(v7) - 1, 0, v15);
        } else {
            v16 = 0;
        }
        v17 = v10->fn_0043f260(this, v16, v12);
        goto L00432af7;
L00432af5:
        v17 = 0;
L00432af7:
        this->f10 = v17;
    }
    ((class CDataObject *)v3)->SetProperty(0x17, (unsigned char)1);
    if (!this) {
        goto L00432b1b;
    }
    v19 = (int)this + 4;
    goto L00432b1d;
L00432b1b:
    v19 = 0;
L00432b1d:
    v20 = g_005d313c->fn_0051ace0(v19, this->f24);
    this->f20 = v20;
    return v20;
}
