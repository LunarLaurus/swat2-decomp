// 0x00479f10 MATCH flags=/O2 size=72
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangePriority(int); void ChangeZPosition(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[104]; int f1a0; char fn_00479f10(int); };

char S1::fn_00479f10(int p1)
{
    int v0;

    if ((v0 = this->f1a0) <= 0x32) {
        return 1;
    }
    v0 += -p1 * 4;
    if (v0 <= 0x32) {
        v0 = 0x32;
        ((class CGraphicalObject *)this)->ChangePriority(2);
    }
    ((class CGraphicalObject *)this)->ChangeZPosition(v0);
    this->f1a0 = v0;
    return 0;
}
