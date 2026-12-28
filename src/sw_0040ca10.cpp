// 0x0040ca10 MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; void fn_0040ca10(int); };
int fn_0040c4f0(int);

void S2::fn_0040ca10(int p1)
{
    int v0 = 16;

    this->f4 = 0;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    fn_0040c4f0((int)((class CGraphicalObject *)*(int *)((char *)this - v0))->GetProperties());
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    ((S1 *)*(int *)((char *)this - 12))->f14 = 1;
}
