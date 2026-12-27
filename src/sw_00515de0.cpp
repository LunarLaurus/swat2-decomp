// 0x00515de0 OPEN flags=/O2 size=98
// OPEN: DIFFERENT size differs: the object's function "?fn_00515de0@S1@@QAEHXZ" is 32 bytes, declared 98; DISTANCE order=23 size=66 slots=0 regs_local=0 regs_eval=0 bytes=23
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00515de0(void); };
struct S2 { int fn_00515ec0(void); };
S2 *fn_005272b0(int);

int S1::fn_00515de0(void)
{
    S2 *v0;
    int v1;

L00515de0:
    v0 = fn_005272b0(0x28);
    if (!v0) {
        goto L00515e19;
    }
L00515e10:
    v1 = v0->fn_00515ec0();
    goto L00515e1b;
L00515e19:
    v1 = 0;
L00515e1b:
    if (!v1) {
        goto L00515e31;
    }
L00515e1f:
    return v1 + 4;
L00515e31:
    return 0;
}
