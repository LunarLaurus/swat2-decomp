// 0x004b55e0 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_004b55e0@S1@@QAEXXZ" is 96 bytes, declared 134; DISTANCE order=19 size=38 slots=0 regs_local=2 regs_eval=0 bytes=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_004b55e0(void); S2 *fn_00527770(int); };
struct S2 { int fn_0052776a(S3 *); int fn_005278c0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };

void S1::fn_004b55e0(void)
{
    S2 *v0;
    S3 loc16;
    S2 *v1;

    v0 = this->fn_00527770(0x487);
    (&loc16)->fn_00527776();
    v0->fn_0052776a(&loc16);
    v1 = this->fn_00527770(1);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)loc16.f0 - 8)) {
        v1->fn_005278c0(1);
    } else {
        v1->fn_005278c0(0);
    }
    (&loc16)->fn_005275de();
}
