// 0x0041ee50 OPEN flags=/O2 size=40
// OPEN: DIFFERENT byte 28 (address 0x0041ee6c) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=10
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int f2c; int fn_0041ee50(void); };

int S1::fn_0041ee50(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

    v0 = this->f2c;
    v1 = this->f8;
    v2 = this->f24;
    v3 = v0 + v2;
    v4 = v3 & 7;
    this->f24 = v4;
    // STAND-IN: unknown type, value read or written at +0x15c, the structure is unknown
    this->f1c = *(int *)((char *)(v1 + v4 * 8) + 348);
    // STAND-IN: unknown type, value read or written at +0x160, the structure is unknown
    v5 = *(int *)((char *)(v1 + v4 * 8) + 352);
    this->f20 = v5;
    return v5;
}
