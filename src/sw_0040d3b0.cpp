// 0x0040d3b0 MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; S3 *f14; int f18; void fn_0040d3b0(void); int fn_0043f180(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

void S2::fn_0040d3b0(void)
{
    S1 *v0;

    this->fn_0043f180();
    if ((v0 = (S1 *)((int)((class CGraphicalObject *)this->f4)->GetProperties() + 0x48))->f8 > this->f18) {
        this->f14->f14 = 1;
    }
}
