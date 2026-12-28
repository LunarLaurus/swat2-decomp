// 0x004eb570 OPEN flags=/O2 size=157
// OPEN: DIFFERENT byte 6 (address 0x004eb576) differs; DISTANCE order=2 size=0 slots=0 regs_local=6 regs_eval=2 bytes=31
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; S2 *fn_004eb570(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[109]; S2 *f1b4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[17]; int f44; S2 *fn_005219a0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[87]; S6 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[47]; int fbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int fdc; int unke0[157]; S7 *f354; };
struct S7 { int fn_00446c90(int); };
extern int g_00541d94;
extern S5 *g_005d2fa0;

S2 *S1::fn_004eb570(void)
{
    S5 *v0;
    S3 *v5;
    S2 *v4;
    S2 *v1;
    int v2;
    S2 *v6;
    S4 *v3;

    v1 = (v5 = this->fc)->f1b4;
    this->f30 = v5->f1b4;
    if (v1->f8 <= 0) {
        return v1;
    }
    v2 = 0;
    while (1) {
        if ((v3 = (S4 *)((class CGraphicalObject *)((int *)this->f30->f4)[v2])->GetProperties())->f44 == 1) {
            break;
        }
        v4 = this->f30;
        if (++v2 >= this->f30->f8) {
            return v4;
        }
    }
    v0 = g_005d2fa0;
    v0->f15c->fbc = 0;
    g_005d2fa0->f15c->fdc = 1;
    g_005d2fa0->f15c->f354->fn_00446c90(0x19);
    v6 = v3->fn_005219a0(0x20, 0);
    this->f4 = 1;
    return v6;
}
