// 0x004ea850 OPEN flags=/O2 /GX size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_004ea850@S1@@QAEHXZ" is 64 bytes, declared 116; DISTANCE order=16 size=52 slots=0 regs_local=1 regs_eval=0 bytes=42
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); };
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; int fn_004ea850(void); int fn_004ffb60(void); };
struct S2 { int fn_00442910(void); };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[75]; int f12c; };
extern int g_0054f418;
extern S3 *g_005d2fa0;

int S1::fn_004ea850(void)
{
    S2 *v0;

    this->f0 = (int)&g_0054f418;
    if (g_005d2fa0->f15c->f12c == 0) {
        v0 = this->f24;
        if (!v0) {
            return this->fn_004ffb60();
        }
        v0->fn_00442910();
        ((class CGraphicalObject *)this->f24)->Dispose();
    }
    return this->fn_004ffb60();
}
