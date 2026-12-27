// 0x00404b40 OPEN flags=/O2 size=184
// OPEN: DIFFERENT size differs: the object's function "?fn_00404b40@@YAPAUS1@@PAU1@@Z" is 192 bytes, declared 184 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=28 size=8 slots=1 regs_local=2 regs_eval=8 bytes=117
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[23]; S1 *f5c; };
extern unsigned int g_00541d98;
int fn_00401020(S1 *, int, int);

S1 *fn_00404b40(S1 *p1)
{
    int v1;
    S1 *v2;

    if (p1->f5c) {
        if ((unsigned int)((v1 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) - 1) > 5) {
            goto L00404b6d;
        }
        switch (v1) {
        case 1:
        case 3:
        case 5:
        case 6:
            goto L00404b68;
        case 2:
        case 4:
            goto L00404b6d;
        }
L00404b68:
        return p1->f5c;
    }
L00404b6d:
    p1 = 0;
    if (fn_00401020(v2, 1, (int)&p1)) {
        return p1;
    }
    return fn_00401020(v2, 5, (int)&p1) ? p1 : fn_00401020(v2, 3, (int)&p1) ? p1 : fn_00401020(v2, 6, (int)&p1) != 0 ? p1 : 0;
}
