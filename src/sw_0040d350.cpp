// 0x0040d350 MATCH flags=/O2 size=91
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; int unk8; int unkc; int unk10; S4 *f14; int f18; void fn_0040d350(void); };
struct S3 { int fn_00525000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int f20; int f24; };
int fn_004a9780(int, int, int, int);

void S2::fn_0040d350(void)
{
    int v4;
    S3 *v0 = this->f4;

    if (v0->fn_00525000() == 0) {
        this->f14->f14 = 1;
        this->f14->f18 = 1;
        return;
    }
    fn_004a9780(v0->fn_00525000(), this->f14->f24, this->f14->f20, 0xea);
    this->f18 = ((S1 *)(v4 = (int)((class CGraphicalObject *)this->f4)->GetProperties() + 0x48))->f8;
}
