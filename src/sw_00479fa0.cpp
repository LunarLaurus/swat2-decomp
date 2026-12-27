// 0x00479fa0 MATCH flags=/O2 size=75
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangePriority(int); void ChangeZPosition(int); };
struct S1 { int unk0[104]; int f1a0; char fn_00479fa0(int); };

char S1::fn_00479fa0(int p1)
{
    int v0;
    int v1;

    v0 = this->f1a0;
    ((class CGraphicalObject *)this)->ChangePriority(1);
    if (v0 >= 0xaa) {
        return 1;
    }
    v1 = v0 + p1 * 4;
    if (v1 < 0xaa) {
    } else {
        v1 = 0xaa;
    }
    ((class CGraphicalObject *)this)->ChangeZPosition(v1);
    this->f1a0 = v1;
    return 0;
}
