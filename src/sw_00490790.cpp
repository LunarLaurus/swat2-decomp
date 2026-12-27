// 0x00490790 OPEN flags=/O2 size=36
// OPEN: DIFFERENT byte 17 (address 0x004907a1) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); };
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; int unk34; int f38; int fn_00411610(void); int fn_00490790(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;

int S1::fn_00490790(void)
{
    ((class CGraphicalObject *)this->f8)->ChangeCel(this->f28);
    this->f38 = g_00541c28->f0;
    return this->fn_00411610();
}
