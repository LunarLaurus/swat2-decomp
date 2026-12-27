// 0x00404a60 OPEN flags=/O2 size=216
// OPEN: DIFFERENT size differs: the object's function "?fn_00404a60@@YAPAUS1@@PAU1@@Z" is 208 bytes, declared 216; DISTANCE order=64 size=8 slots=0 regs_local=1 regs_eval=10 bytes=122
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[23]; S1 *f5c; };
extern int g_00541d98;
int fn_00401020(S1 *, int, int);

S1 *fn_00404a60(S1 *p1)
{
    int v0;
    int v1;
    S1 *v2;

L00404a60:
    if (!p1->f5c) {
        goto L00404a8c;
    }
L00404a6c:
    v0 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v1 = v0 & 0xff;
    if ((unsigned int)v1 > 7) {
        goto L00404a8c;
    }
L00404a80:
    switch (v1) {
    case 0:
    case 2:
    case 4:
    case 7:
        goto L00404a87;
    case 1:
    case 3:
    case 5:
    case 6:
        goto L00404a8c;
    }
L00404a87:
    return p1->f5c;
L00404a8c:
    v2 = p1;
    p1 = 0;
    if (!fn_00401020(v2, 0, (int)&p1)) {
        goto L00404aae;
    }
L00404aa8:
    return p1;
L00404aae:
    if (!fn_00401020(v2, 4, (int)&p1)) {
        goto L00404ac8;
    }
L00404ac2:
    return p1;
L00404ac8:
    if (!fn_00401020(v2, 2, (int)&p1)) {
        goto L00404ae2;
    }
L00404adc:
    return p1;
L00404ae2:
    if (!fn_00401020(v2, 7, (int)&p1)) {
        goto L00404afc;
    }
L00404af6:
    return p1;
L00404afc:
    return fn_00401020(v2, 0x10, (int)&p1) != 0 ? p1 : 0;
}
