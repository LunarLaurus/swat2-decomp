// 0x004907c0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_004907c0@S1@@QAEHH@Z" is 144 bytes, declared 156; DISTANCE order=50 size=12 slots=0 regs_local=14 regs_eval=3 bytes=129
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; int fn_004907c0(int); };
extern int g_00541c30;

int S1::fn_004907c0(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f30;
    if (!(this->f2c - v0)) {
        if (!this->f34) {
            v1 = this->f34;
            goto L00490826;
        }
        this->f30 = this->f28;
        return ((int (__stdcall *)(int))g_00541c30)(this->f28);
    }
    if (p1 <= (((this->f2c - v0) ^ ((this->f2c - v0) >> 0x1f)) - ((this->f2c - v0) >> 0x1f))) {
        goto L00490833;
    }
    if (!this->f34) {
        goto L0049081c;
    }
    this->f30 = this->f28;
    return ((int (__stdcall *)(int))g_00541c30)(this->f28);
L0049081c:
    v1 = ((int (__stdcall *)(int))g_00541c30)(this->f2c);
L00490826:
    this->f14 = 1;
    return v1;
L00490833:
    v2 = this->f30;
    this->f30 = v2 + (((((this->f2c - v0) <= 0) - 1) & 2) - 1) * p1;
    return ((int (__stdcall *)(int))g_00541c30)(v2 + (((((this->f2c - v0) <= 0) - 1) & 2) - 1) * p1);
}
