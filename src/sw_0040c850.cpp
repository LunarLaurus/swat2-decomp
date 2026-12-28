// 0x0040c850 OPEN flags=/O2 /GX size=137
// OPEN: DIFFERENT size differs: the object's function "?fn_0040c850@S1@@QAEHXZ" is 96 bytes, declared 137; DISTANCE order=25 size=41 slots=0 regs_local=1 regs_eval=0 bytes=70
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int unk1c; int f20; unsigned char f24; char unk25; short unk26; int unk28; int f2c; int fn_0040c850(void); int fn_0040c8e0(S1 *, int); int fn_0043ee40(void); };
S1 *fn_005272b0(int);

int S1::fn_0040c850(void)
{
    S1 *v0;
    int v1;

    if (!this->f24) {
        v0 = this;
    } else if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)this->f20)->GetProperties())->GetByteProperty(0x2c, 0)) {
        v0 = this;
    } else {
        this->f24 = 0;
        v0 = fn_005272b0(0x20);
        if (v0) {
            v1 = v0->fn_0040c8e0(this, this->f2c);
        } else {
            v1 = 0;
        }
        this->f10 = v1;
    }
    return this->fn_0043ee40();
}
