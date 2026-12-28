// 0x004f3e50 OPEN flags=/O2 size=127
// OPEN: DIFFERENT byte 6 (address 0x004f3e56) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=23
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S3 *f30; void fn_004f3e50(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[109]; S3 *f1b4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[17]; int f44; int fn_005219a0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[87]; S6 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0[51]; int fcc; int unkd0; int unkd4; int unkd8; int fdc; };
extern int g_00541d94;
extern S5 *g_005d2fa0;

void S1::fn_004f3e50(void)
{
    S3 *v1;
    int v2;
    S4 *v3;

    this->f30 = v1 = this->fc->f1b4;
    if (v1->f8 <= 0) {
        return;
    }
    v2 = 0;
    do {
        if ((v3 = (S4 *)((class CGraphicalObject *)((int *)this->f30->f4)[v2])->GetProperties())->f44 != 1) {
            v2++;
        } else {
            goto L004f3e94;
        }
    } while (v2 < this->f30->f8);
    return;
L004f3e94:
    g_005d2fa0->f15c->fcc = 0;
    g_005d2fa0->f15c->fdc = 1;
    v3->fn_005219a0(0x1d, 0);
    this->f4 = 1;
}
