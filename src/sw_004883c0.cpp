// 0x004883c0 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_004883c0@S1@@QAEPAU1@XZ" is 128 bytes, declared 113 (if the 15 extra bytes are the file's own static init and exit code, declare behind=15 on the header line); DISTANCE order=29 size=15 slots=0 regs_local=0 regs_eval=2 bytes=71
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[49]; int fc4; int unkc8[77]; int f1fc; int unk200; int unk204; int unk208; int unk20c; int unk210; int unk214; unsigned char f218; int fn_00486e20(void); int fn_00486e90(int, int); S1 *fn_004883c0(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

S1 *S1::fn_004883c0(void)
{
    unsigned char v0;
    int v1;
    int v2;

    if (this->fc4) {
        this->fn_00486e20();
    }
    v0 = this->f218;
    if (v0) {
        if (!(v0 & 1)) {
            v1 = 0;
        } else {
            v1 = -1;
        }
        if (!(v0 & 2)) {
            v2 = 0;
        } else {
            v2 = -1;
        }
        if (!(v0 & 4)) {
        } else {
            v1 = 1;
        }
        if (!(v0 & 8)) {
        } else {
            v2 = 1;
        }
        this->fn_00486e90(v1, v2);
    }
    if (this->f1fc) {
        if (!g_005d2fe0) {
            goto L0048842f;
        }
        SendMessageA(g_005d2fe0->f20, 0x113, 0x7d, 0);
    }
L0048842f:
    ;
    return this;
}
