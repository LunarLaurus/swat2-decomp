// 0x00426d60 OPEN flags=/O2 size=256
// OPEN: DIFFERENT byte 2 (address 0x00426d62) differs; DISTANCE order=105 size=0 slots=4 regs_local=3 regs_eval=14 bytes=197
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
int fn_004915e0(int, int);
int fn_004ce370(int, int, int, int);

void __stdcall fn_00426d60(S2 *p1, S1 *p2, int p3, int p4)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S1 *v12;

    v12 = (S1 *)1;
    p2 = (S1 *)1;
    v1 = fn_004ce370(p3, p4, p2->f0, p2->f4);
L00426d91:
    v2 = v1 ^ (v1 >> 0x1f);
    v3 = v2 - (v1 >> 0x1f);
    v4 = v3 & 7;
    v5 = v4 ^ (v1 >> 0x1f);
    v6 = v5 - (v1 >> 0x1f);
    if ((unsigned int)v6 > 7) {
        v7 = p3;
        v8 = p4;
        goto L00426df1;
    }
    switch (v6) {
    case 0:
        goto L00426db3;
    case 1:
        v7 = p3 + 0x10;
        v8 = p4 - 0x10;
        goto L00426df1;
    case 2:
        v7 = p3 + 0x10;
        v8 = p4;
        goto L00426df1;
    case 3:
        v7 = p3 + 0x10;
        v8 = p4 + 0x10;
        goto L00426df1;
    case 4:
        v7 = p3;
        v8 = p4 + 0x10;
        goto L00426df1;
    case 5:
        v7 = p3 - 0x10;
        v8 = p4 + 0x10;
        goto L00426df1;
    case 6:
        v7 = p3 - 0x10;
        v8 = p4;
        goto L00426df1;
    case 7:
        goto L00426deb;
    }
L00426db3:
    v7 = p3;
    v8 = p4 - 0x10;
    goto L00426df1;
L00426deb:
    v7 = p3 - 0x10;
    v8 = p4 - 0x10;
L00426df1:
    if (fn_004915e0(v7, v8) != 0) {
        p3 = v7;
        p4 = v8;
        goto L00426e2d;
    }
    v9 = (int)p2 * (int)v12;
    v1 = v6 + v9;
    if (v1 >= 0) {
        goto L00426e13;
    }
    v1 = v1 + 8;
L00426e13:
    v12 = (S1 *)((int)v12 + 1);
    p2 = (S1 *)-(int)p2;
    if ((int)v12 <= 7) {
        goto L00426d91;
    }
L00426e2d:
    p1->f0 = p3;
    p1->f4 = p4;
}
