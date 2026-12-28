// 0x004a8e40 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_004a8e40@S1@@QAEHHH@Z" is 96 bytes, declared 193; DISTANCE order=56 size=97 slots=0 regs_local=8 regs_eval=1 bytes=88
typedef struct S1 S1;
struct S1 { int fn_004a8e40(int, int); };
int fn_005275de(void);
int fn_005277be(void);

int S1::fn_004a8e40(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v5;
    int v6;
    int v7;
    int v8;
    unsigned char v9;

    fn_005277be();
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v0 = *(int *)((char *)p1 - 8);
    if (v0 > p2) {
        v2 = p2;
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        p2 = (char)(((char)v1 | -1) - ((char *)p2)[p1]);
    } else {
        v2 = p2;
        p2 = 0;
    }
    v5 = v2 + 1;
    if (v0 > v5) {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v6 = (char)((char)(v5 | 0xff) - ((char *)v2)[p1 + 1]);
    } else {
        v6 = 0;
    }
    v7 = v2 + 2;
    if (v0 > v7) {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v8 = (char)((char)(v7 | 0xff) - ((char *)v2)[p1 + 2]);
    } else {
        v8 = 0;
    }
    if (v0 <= (v2 + 3)) {
        v9 = 0;
    } else {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v9 = (char)(0 | 0xff) - ((char *)v2)[p1 + 3];
    }
    fn_005275de();
    return ((char)v6 << 0x10) | v9;
}
