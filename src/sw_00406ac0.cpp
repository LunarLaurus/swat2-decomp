// 0x00406ac0 OPEN flags=/O2 size=316
// OPEN: DIFFERENT size differs: the object's function "?fn_00406ac0@@YAHHH@Z" is 320 bytes, declared 316 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=91 size=4 slots=0 regs_local=0 regs_eval=13 bytes=210
// OPEN: tried: Reddington draft or search.
int fn_00406ac0(int p1, int p2)
{
L00406ac0:
    if ((unsigned int)p2 > 15) {
        goto L00406bb6;
    }
L00406acd:
    switch (p2) {
    case 0:
        goto L00406ad4;
    case 1:
        goto L00406ad7;
    case 2:
        goto L00406adf;
    case 3:
        goto L00406aee;
    case 4:
        goto L00406af6;
    case 5:
        goto L00406b05;
    case 6:
        goto L00406b14;
    case 7:
        goto L00406b2a;
    case 8:
        goto L00406b31;
    case 9:
        goto L00406b3f;
    case 0xa:
        goto L00406b4d;
    case 0xb:
        goto L00406b62;
    case 0xc:
        goto L00406b70;
    case 0xd:
        goto L00406b85;
    case 0xe:
        goto L00406b9a;
    case 0xf:
        goto L00406bb6;
    }
L00406ad4:
    return 0;
L00406ad7:
    return p1 >> 3;
L00406adf:
    return (p1 >> 3) + (p1 >> 4);
L00406aee:
    return p1 >> 2;
L00406af6:
    return (p1 >> 2) + (p1 >> 4);
L00406b05:
    return (p1 >> 2) + (p1 >> 3);
L00406b14:
    return (p1 >> 2) + (p1 >> 3) + (p1 >> 4);
L00406b2a:
    return p1 >> 1;
L00406b31:
    return (p1 >> 1) + (p1 >> 4);
L00406b3f:
    return (p1 >> 3) + (p1 >> 1);
L00406b4d:
    return (p1 >> 3) + (p1 >> 1) + (p1 >> 4);
L00406b62:
    return (p1 >> 2) + (p1 >> 1);
L00406b70:
    return (p1 >> 2) + (p1 >> 1) + (p1 >> 4);
L00406b85:
    return (p1 >> 2) + (p1 >> 3) + (p1 >> 1);
L00406b9a:
    return (p1 >> 2) + (p1 >> 3) + (p1 >> 1) + (p1 >> 4);
L00406bb6:
    return p1;
}
