// 0x004a8e40 OPEN flags=/O2 size=193
// OPEN: DIFFERENT size differs: the object's function "?fn_004a8e40@S1@@QAEDHH@Z" is 128 bytes, declared 193; DISTANCE order=59 size=65 slots=0 regs_local=4 regs_eval=0 bytes=120
typedef struct S1 S1;
struct S1 { char fn_004a8e40(int, int); };
int fn_005275de(void);
int fn_005277be(void);

char S1::fn_004a8e40(int p1, int p2)
{
    char v2;
    int v0;
    int v1;
    int v5;
    int v7;
    int v8;
    char v9;

    fn_005277be();
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    p2 = (v0 = *(int *)((char *)p1 - 8)) > p2 ? (char)(((char)v1 | -1) - ((char *)p2)[p1]) : 0;
    p2 = p2;
    v5 = p2 + 1;
    if (v0 > v5) {
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v2 = (char)((char)(v5 | 0xff) - ((char *)p2)[p1 + 1]);
        goto L004a8e9e;
    }
    v2 = 0;
L004a8e9e:
    if (v0 > (v7 = p2 + 2)) {
        if (v0 <= (p2 + 3)) {
            v9 = 0;
            goto L004a8ec6;
        }
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        v9 = (char)(0 | 0xff) - ((char *)p2)[p1 + 3];
        goto L004a8ec6;
    }
    v8 = 0;
    if (v0 <= (p2 + 3)) {
        v9 = 0;
        goto L004a8ec6;
    }
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    v9 = (char)(0 | 0xff) - ((char *)p2)[p1 + 3];
L004a8ec6:
    fn_005275de();
    return ((unsigned char)v2 << 0x10) | v9;
}
