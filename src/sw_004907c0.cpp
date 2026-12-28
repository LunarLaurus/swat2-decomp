// 0x004907c0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_004907c0@S1@@QAEXH@Z" is 160 bytes, declared 156 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=16 size=4 slots=0 regs_local=5 regs_eval=10 bytes=97
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; void fn_004907c0(int); };

void S1::fn_004907c0(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    unsigned char v6;
    int v8;

    v0 = this->f2c;
    v1 = this->f30;
    v2 = v0 - v1;
    if (v2 == 0) {
        if (!this->f34) {
            goto L00490826;
        }
        v3 = this->f28;
        this->f30 = v3;
        ((class CGraphicalObject *)this->f8)->ChangeCel(v3);
        return;
    }
    if (p1 > ((v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f))) {
        if (!this->f34) {
            ((class CGraphicalObject *)this->f8)->ChangeCel(v0);
L00490826:
            this->f14 = 1;
            return;
        }
        v4 = this->f28;
        this->f30 = v4;
        ((class CGraphicalObject *)this->f8)->ChangeCel(v4);
        return;
    }
    v6 = v2 <= 0;
    v5 = this->f30;
    v8 = (v6 - 1) & 2;
    this->f30 = v5 + (int)((v8 - 1) * p1);
    ((class CGraphicalObject *)this->f8)->ChangeCel(this->f30);
}
