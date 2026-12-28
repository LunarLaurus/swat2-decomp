// 0x00411bf0 OPEN flags=/O2 size=303
// OPEN: DIFFERENT size differs: the object's function "?fn_00411bf0@S1@@QAEXXZ" is 224 bytes, declared 303; DISTANCE order=37 size=79 slots=0 regs_local=1 regs_eval=0 bytes=201
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); int f4; int unk8; S2 *fc; int unk10; S3 *f14; int f18; void fn_00411bf0(void); S2 *fn_0042c1e0(int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
int fn_0047e230(int, unsigned int, int, int);
S1 *fn_005272b0(int);

void S1::fn_00411bf0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;

    if (v0 = !this->fc) {
        v2 = 0;
    } else {
        v2 = this->fc->f18;
        if (this->fc) {
            this->fc->vf1(1);
        }
        this->fc = 0;
    }
    v3 = this->f18;
    if (v2) {
        if (v3 == 0) {
            this->f14->f18 = 1;
        }
        this->f14->f14 = 1;
        return;
    }
    this->f18 = v3 + 1;
    if (v3 - 0) {
        switch (v3 - 0) {
        case 2:
            break;
        case 1:
            goto L00411c7c;
        default:
            v4 = this;
            goto L00411d02;
        }
        v4 = this;
        this->f14->f14 = 1;
        goto L00411d02;
L00411c7c:
        this->f14->f18 = 0;
        if (!(v4 = fn_005272b0(0x2c))) {
            goto L00411ccb;
        }
        this->fc = v4->fn_0042c1e0(this->f4, this->f14->f20, this->f14->f24, this->f14->f28, this->f14->f2c);
        goto L00411d02;
L00411ccb:
        this->fc = 0;
    } else {
        fn_0047e230(v1 = (int)((class CGraphicalObject *)this->f4)->GetProperties(), this->f14->f1c, this->f14->f20, this->f14->f24);
        v4 = this;
        this->vf9();
    }
L00411d02:
    if (this->fc) {
        this->fc->vf5();
    }
}
