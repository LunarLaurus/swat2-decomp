// 0x004fb830 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_004fb830@@YAXH@Z" is 32 bytes, declared 97; DISTANCE order=28 size=65 slots=0 regs_local=1 regs_eval=1 bytes=19
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
int fn_004fcaa0(int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004fb830(int p1)
{
    int v0;

    fn_005275d2();
    fn_005275cc();
    fn_004fcaa0(v0);
}
