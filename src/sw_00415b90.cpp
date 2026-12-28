// 0x00415b90 OPEN flags=/O2 /GX size=425
// OPEN: DIFFERENT size differs: the object's function "?fn_00415b90@S1@@QAEDXZ" is 336 bytes, declared 425; DISTANCE order=82 size=89 slots=0 regs_local=14 regs_eval=2 bytes=249
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class CSprite;
struct tagPOINT;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); void ChangeCel(int); void ChangeRes(const char *); class CDataObject * GetProperties(void); };
class __declspec(dllimport) CSprite { public: void GetPosition(struct tagPOINT *); };
struct S1 { int unk0; int unk4; S5 *f8; int unkc; int f10; int unk14; int unk18; S3 *f1c; char fn_00415b90(void); };
struct S2 { S3 *fn_00407530(int, S2 *, S2 *, S2 *, S2 *, S2 *, S2 *, S2 *); int fn_00411710(S5 *, int, int, int, int); int fn_00416510(S1 *); int fn_0043f260(S1 *, int, int); };
struct S3 { int fn_00407b70(S2 *); int fn_00407d80(int); };
struct S4 { S2 *f0; int f4; int f8; int unkc; S2 *f10; };
struct S5 { int unk0[72]; S6 *f120; int fn_004723e0(S2 *, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(S2 *); };
extern int g_00573fcc;
extern int g_00573fdc;
int fn_00405c80(int, S2 *, int);
S2 *fn_005272b0(int);

char S1::fn_00415b90(void)
{
    S2 *v0;
    S3 *v2;
    int v3;
    S2 *v4;
    S2 *v6;
    int v7;
    S2 *v8;
    int v9;
    int v10;
    unsigned char v11;
    S4 loc20;

    v0 = 0;
    ((class CGraphicalObject *)this->f8)->ChangeRes((const char *)(int)&g_00573fdc);
    ((class CGraphicalObject *)this->f8)->ChangeCel(0);
    ((class CGraphicalObject *)this->f8)->AlwaysInLOS(1);
    v0 = fn_005272b0(0x80);
    loc20.f10 = 0;
    if (v0) {
        v2 = v0->fn_00407530((int)&g_00573fcc, (S2 *)1, 0, 0, 0, 0, 0, (S2 *)1);
    } else {
        v2 = 0;
    }
    this->f1c = v2;
    v2->fn_00407d80(4);
    this->f1c->fn_00407b70((S2 *)1);
    v3 = this->f8->f120->vf17(0);
    v4 = fn_005272b0(0x18);
    loc20.f10 = (S2 *)1;
    if (!v4) {
        goto L00415ccc;
    }
    v6 = fn_005272b0(0x14);
    loc20.f0 = v6;
    v0 = (S2 *)1;
    if (v6) {
        v7 = v6->fn_00416510(this);
    } else {
        v7 = 0;
    }
    v8 = fn_005272b0(0x38);
    loc20.f0 = v8;
    v0 = (S2 *)3;
    // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
    *(char *)((char *)&loc20 + 16) = 3;
    if (!v8) {
        goto L00415cb6;
    }
    v9 = v8->fn_00411710(this->f8, 0, v3 - 1, 0, 0x3c);
    goto L00415cb8;
L00415cb6:
    v9 = 0;
L00415cb8:
    v10 = v4->fn_0043f260(this, v9, v7);
    goto L00415cce;
L00415ccc:
    v10 = 0;
L00415cce:
    this->f10 = v10;
    v11 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->GetByteProperty(0, 0);
    if (v11 == 0xb) {
    } else {
        ((class CSprite *)this->f8)->GetPosition((struct tagPOINT *)&loc20);
        fn_00405c80(0, loc20.f0, loc20.f4);
        v11 = (char)this->f8->fn_004723e0(loc20.f0, loc20.f4);
    }
    return v11;
}
