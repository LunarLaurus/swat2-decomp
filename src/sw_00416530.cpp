// 0x00416530 MATCH flags=/O2 size=24
typedef struct S1 S1;
typedef struct S2 S2;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void Dispose(void); };
struct S1 { int unk0; int f4; S2 *f8; S2 *fn_00416530(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

S2 *S1::fn_00416530(void)
{
    S2 *v0;

    ((class CGraphicalObject *)this->f4)->Dispose();
    v0 = this->f8;
    v0->f14 = 1;
    return v0;
}
