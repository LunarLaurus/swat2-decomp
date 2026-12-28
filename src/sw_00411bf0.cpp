// 0x00411bf0 OPEN flags=/O2 size=303
// OPEN: DIFFERENT size differs: the object's function "?fn_00411bf0@S1@@QAEHXZ" is 224 bytes, declared 303; DISTANCE order=86 size=79 slots=0 regs_local=3 regs_eval=8 bytes=202
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S2 *fc; int unk10; S3 *f14; int f18; int fn_00411bf0(void); S2 *fn_0042c1e0(int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
int fn_0047e230(int, int, int, int);
S1 *fn_005272b0(int);

int S1::fn_00411bf0(void)
{
    S2 *v0;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    S3 *v6;
    S3 *v7;
    S2 *v9;
    int v10;

    v0 = this->fc;
    if (!v0) {
        v2 = 0;
        goto L00411c28;
    }
    v2 = v0->f18;
    if (v0) {
        v0->vf1(1);
    }
    this->fc = 0;
L00411c28:
    v3 = this->f18;
    if (!v2) {
        v4 = v3 - 0;
        this->f18 = v3 + 1;
        if (!v4) {
            v7 = this->f14;
            fn_0047e230((int)((class CGraphicalObject *)this->f4)->GetProperties(), v7->f1c, v7->f20, v7->f24);
            this->vf9();
            v5 = this;
L00411d02:
            v9 = this->fc;
            if (v9) {
                v9->vf5();
            }
            return v10;
        }
        switch (v4) {
        case 2:
            break;
        case 1:
            this->f14->f18 = 0;
            v5 = fn_005272b0(0x2c);
            if (!v5) {
                this->fc = 0;
                goto L00411d02;
            }
            v6 = this->f14;
            this->fc = v5->fn_0042c1e0(this->f4, v6->f20, v6->f24, v6->f28, v6->f2c);
            goto L00411d02;
        default:
            v5 = this;
            goto L00411d02;
        }
        this->f14->f14 = 1;
        v5 = this;
        goto L00411d02;
    }
    if (v3 == 0) {
        this->f14->f18 = 1;
    }
    this->f14->f14 = 1;
    return v3;
}
