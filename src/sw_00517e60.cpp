// 0x00517e60 OPEN flags=/O2 size=37
// OPEN: DIFFERENT size differs: the object's function "?fn_00517e60@S1@@QAEXPAUS2@@@Z" is 48 bytes, declared 37 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=6 size=11 slots=0 regs_local=0 regs_eval=4 bytes=20
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[84]; unsigned char f150; char unk151; short unk152; int unk154; int unk158; int unk15c; int unk160; int unk164; int unk168; int unk16c; int f170; void fn_00517e60(S2 *); };
struct S2 { int f0; int f4; };

void S1::fn_00517e60(S2 *p1)
{
    int v1;
    int v0 = this->f150;

    p1->f0 = *(int *)((v1 = this->f170) + (unsigned char)v0 * 8);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    p1->f4 = *(int *)((char *)((char)v1 + v0 * 8) + 4);
}
