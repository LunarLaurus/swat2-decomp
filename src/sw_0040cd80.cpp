// 0x0040cd80 OPEN flags=/O2 /GX size=579
// OPEN: DIFFERENT size differs: the object's function "?fn_0040cd80@S4@@QAEXH@Z" is 464 bytes, declared 579; DISTANCE order=100 size=115 slots=0 regs_local=3 regs_eval=4 bytes=357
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
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; S8 *f4; int unk8; int fc; int f10; int f14; S6 *f18; int f1c; int unk20; int f24; void fn_0040cd80(int); };
struct S5 { int fn_00409590(S8 *, int, int, int); int fn_0040d300(int); int fn_0043f260(int, int, int); };
struct S6 { int f0; int f4; };
struct S7 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004b0230(void); int fn_004b05e0(int); int fn_004b0d00(int); int fn_004b22e0(void); };
struct S8 { int fn_00525000(void); };
extern int g_00541ed0;
int fn_00435a20(int);
int fn_00435a60(int);
S5 *fn_005272b0(int);

void S4::fn_0040cd80(int p1)
{
    int v0;
    int v1;
    int v2;
    S5 *v4;
    S5 *v5;
    int v7;
    S6 *v9;
    int v10;
    int v11;
    int v12;
    S7 loc472;

    this->f24 = 0;
    v0 = 0;
    v1 = this->f4->fn_00525000();
    v2 = (int)((class CGraphicalObject *)v1)->GetProperties();
    switch ((int)((class CDataObject *)v2)->GetByteProperty(0, 0) & 0xff) {
    case 7:
        break;
    case 5:
        (&loc472)->fn_004b22e0();
        loc472.f1d4 = 1;
        switch ((&loc472)->fn_004b0d00(v1)) {
        case 2:
            break;
        case 1:
            fn_00435a60(v2);
            this->f1c = 1;
L0040ceb2:
            loc472.f0 = (int)&g_00541ed0;
L0040cec5:
            v4 = fn_005272b0(0x18);
            if (!v4) {
                v11 = 0;
L0040cf78:
                this->fc = v11;
                ((S2 *)((int)this - 4))->vf6();
                goto L0040cfa8;
            }
            v5 = fn_005272b0(0x1c);
            v0 = 1;
            if (!v5) {
                v7 = 0;
L0040cf17:
                loc472.f1d4 = 2;
                v5 = fn_005272b0(0x28);
                v0 = 3;
                if (!v5) {
                    v10 = 0;
L0040cf60:
                    loc472.f1d4 = 2;
                    v11 = v4->fn_0043f260((int)this - 4, v10, v7);
                    goto L0040cf78;
                }
                v9 = this->f18;
                v10 = v5->fn_00409590(this->f4, v9->f0, v9->f4, 0);
                goto L0040cf60;
            }
            v7 = v5->fn_0040d300((int)this - 4);
            goto L0040cf17;
        case 0:
            goto L0040cf90;
        default:
            v12 = 1;
            goto L0040cfa2;
        }
        fn_00435a60(v2);
        this->f1c = 0;
        goto L0040ceb2;
    default:
        goto L0040cec5;
    }
    (&loc472)->fn_004b0230();
    switch ((&loc472)->fn_004b05e0(v1)) {
    default:
        break;
    case 2:
        fn_00435a60(v2);
        this->f1c = 0;
        goto L0040cec5;
    case 1:
        fn_00435a60(v2);
        this->f1c = 1;
        goto L0040cec5;
    case 0:
        fn_00435a20(v2);
        ((int (*)(void))((S1 *)*(int *)((char *)this - 4))->f20)();
        v12 = 1;
        goto L0040cfa2;
    }
    v12 = 1;
    goto L0040cfa2;
L0040cf90:
    fn_00435a20(v2);
    ((int (*)(void))((S3 *)*(int *)((char *)this - 4))->f20)();
    v12 = 1;
L0040cfa2:
    this->f10 = v12;
    this->f14 = v12;
L0040cfa8:
    ;
}
