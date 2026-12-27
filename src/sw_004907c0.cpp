// 0x004907c0 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_004907c0@S1@@QAEHH@Z" is 160 bytes, declared 156 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=55 size=4 slots=0 regs_local=13 regs_eval=3 bytes=136
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; int f2c; int f30; int f34; int fn_004907c0(int); };
extern int g_00541c30;

int S1::fn_004907c0(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    unsigned char v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;

    v0 = this->f2c;
    v1 = this->f30;
    v2 = v0 - v1;
    if (v2 == 0) {
        v3 = this->f34;
        if (!v3) {
            goto L00490826;
        }
        v4 = this->f28;
        this->f30 = v4;
        return ((int (__stdcall *)(int))g_00541c30)(v4);
    }
    if (p1 <= ((v2 ^ (v2 >> 0x1f)) - (v2 >> 0x1f))) {
        goto L00490833;
    }
    if (!this->f34) {
        goto L0049081c;
    }
    v5 = this->f28;
    this->f30 = v5;
    return ((int (__stdcall *)(int))g_00541c30)(v5);
L0049081c:
    v3 = ((int (__stdcall *)(int))g_00541c30)(v0);
L00490826:
    this->f14 = 1;
    return v3;
L00490833:
    v7 = this->f30;
    v8 = v2 <= 0;
    v9 = v8 - 1;
    v10 = v9 & 2;
    v11 = v10 - 1;
    v12 = v11 * p1;
    v13 = v7 + v12;
    this->f30 = v13;
    return ((int (__stdcall *)(int))g_00541c30)(v13);
}
