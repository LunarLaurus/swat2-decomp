// 0x00411790 MATCH flags=/O2 size=25
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int fn_00411610(void); int fn_00411790(void); };

int S1::fn_00411790(void)
{
    ((class CGraphicalObject *)this->f8)->ChangeCel(this->f28);
    return this->fn_00411610();
}
