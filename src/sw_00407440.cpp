// 0x00407440 OPEN flags=/O2 size=131
// OPEN: DIFFERENT size differs: the object's function "?fn_00407440@S3@@QAEHH@Z" is 80 bytes, declared 131; DISTANCE order=44 size=51 slots=0 regs_local=0 regs_eval=0 bytes=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_005277ac(int, S4 *); };
struct S2 { int fn_005275de(void); };
struct S3 { int fn_00407440(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int f0; int f4; int unk8; int unkc; };

int S3::fn_00407440(int p1)
{
    int v0;
    S4 loc16;

    if (!((S1 *)((int)this + 0x34))->fn_005277ac(p1, &loc16)) {
        ((S2 *)&p1)->fn_005275de();
        return -1;
    }
    v0 = loc16.f0;
    ((S2 *)(int)&p1)->fn_005275de();
    return v0;
}
