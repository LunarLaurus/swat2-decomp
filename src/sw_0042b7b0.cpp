// 0x0042b7b0 OPEN flags=/O2 /GX size=137
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b7b0@S1@@QAEHXZ" is 96 bytes, declared 137; DISTANCE order=25 size=41 slots=0 regs_local=1 regs_eval=0 bytes=70
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int f20; int unk24; unsigned char f28; char unk29; short unk2a; int f2c; int fn_0042b7b0(void); int fn_0042b840(S1 *, int); int fn_0043ee40(void); };
S1 *fn_005272b0(int);

int S1::fn_0042b7b0(void)
{
    S1 *v0;
    int v1;

    if (!this->f28) {
        v0 = this;
    } else if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f20)->GetProperties())->GetByteProperty(0x2c, 0)) {
        v0 = this;
    } else {
        this->f28 = 0;
        v0 = fn_005272b0(0x20);
        if (v0) {
            v1 = v0->fn_0042b840(this, this->f2c);
        } else {
            v1 = 0;
        }
        this->f10 = v1;
    }
    return this->fn_0043ee40();
}
