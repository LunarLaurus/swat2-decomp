// 0x004fb830 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_004fb830@@YAXH@Z" is 32 bytes, declared 97; DISTANCE order=34 size=65 slots=0 regs_local=0 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
int fn_004fcaa0(int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004fb830(int p1)
{
    fn_005275d2();
    fn_004fcaa0(p1);
    fn_005275cc();
}
