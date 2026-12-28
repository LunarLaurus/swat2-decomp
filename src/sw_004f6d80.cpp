// 0x004f6d80 MATCH flags=/O2 size=111
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_005219d0(int, int); int fn_00521b00(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int f2c; void fn_004f6d80(void); };
struct S3 { int f0; };
struct S4 { int fn_0047df10(int); };
extern S3 *g_00541c28;
extern int g_00541d94;
extern S4 *g_005d24d0;
int fn_00401000(int, int, int);

void S2::fn_004f6d80(void)
{
    int v3;
    S1 *v1;
    int v2;
    int v0 = this->f2c;

    if (fn_00401000(v0, 0x20, 0)) {
        v2 = g_005d24d0->fn_0047df10(0x20);
        ((S1 *)(v3 = (int)((class CGraphicalObject *)v0)->GetProperties()))->fn_00521b00(v2);
        (v1 = (S1 *)((class CGraphicalObject *)this->f24)->GetProperties())->fn_005219d0(v2, 0);
        this->f8 = 1;
    }
    if ((unsigned int)(g_00541c28->f0 - this->f28) > 10000) {
        this->f8 = 1;
    }
}
