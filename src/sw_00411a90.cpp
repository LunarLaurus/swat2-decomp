// 0x00411a90 OPEN flags=/O2 size=220
// OPEN: DIFFERENT size differs: the object's function "?fn_00411a90@S1@@QAEXXZ" is 160 bytes, declared 220; DISTANCE order=39 size=60 slots=0 regs_local=1 regs_eval=0 bytes=116
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; S3 *f14; void fn_00411a90(void); int fn_00411d20(void); int fn_0043f110(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; S4 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[52]; int fd0; int unkd4; int fd8; int unkdc[158]; S5 *f354; };
struct S5 { int fn_00446c90(int); };
extern int g_00542778;
extern S2 *g_005d2fa0;

void S1::fn_00411a90(void)
{
    unsigned char v0;

    this->f0 = (int)&g_00542778;
    if (this->f14->f18 != 0) {
        return;
    }
    this->fn_00411d20();
    if ((v0 = (int)((class CDataObject *)this->f14->f1c)->GetByteProperty(0, 0)) != 0x20) {
        if (v0 != 0x21) {
            goto L00411b33;
        }
        g_005d2fa0->f15c->f354->fn_00446c90(0x1f);
        g_005d2fa0->f15c->fd8 = 1;
        goto L00411b4d;
    }
    g_005d2fa0->f15c->f354->fn_00446c90(6);
    goto L00411b4d;
L00411b33:
    if (v0 == 0x1d) {
        g_005d2fa0->f15c->fd0 = 1;
    }
L00411b4d:
    ;
}
