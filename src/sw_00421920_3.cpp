// 0x00421920 MATCH flags=/O2 size=40
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; S2 *f8; void fn_00421920(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_0047e5a0(int, int);

void S1::fn_00421920(void)
{
    S2 *v0;
    int v1;

L00421920:
    v0 = this->f8;
    v1 = v0->f1c;
    fn_0047e5a0((int)((class CGraphicalObject *)this->f4)->GetProperties(), v1);
    this->f8->f14 = 1;
    return;
}
