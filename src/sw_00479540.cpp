// 0x00479540 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_00479540@S1@@QAEHH@Z" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=17 size=5 slots=0 regs_local=0 regs_eval=4 bytes=32
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[21]; S2 *f54; int unk58; int unk5c; int unk60; int unk64; S3 *f68; int unk6c; int unk70; int unk74; int unk78; S4 *f7c; int fn_00479540(int); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int f8; };

int S1::fn_00479540(int p1)
{
    ((int (__stdcall *)(int))this->f54->f8)(p1);
    ((int (__stdcall *)(int))this->f68->f8)(p1);
    return ((int (__stdcall *)(int))this->f7c->f8)(p1);
}
