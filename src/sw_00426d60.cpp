// 0x00426d60 OPEN flags=/O2 size=256
// OPEN: DIFFERENT byte 2 (address 0x00426d62) differs; DISTANCE order=103 size=0 slots=6 regs_local=9 regs_eval=13 bytes=200
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
int fn_004915e0(int, int);
int fn_004ce370(int, int, int, int);

void __stdcall fn_00426d60(S2 *p1, S1 *p2, int p3, int p4)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S1 *v12;
    int v13;
    int v14;

L00426d60:
    v0 = (S1 *)1;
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
L00426dac:
    switch (v6) {
    case 0:
        goto L00426db3;
    case 1:
        goto L00426dbc;
    case 2:
        goto L00426dc8;
    case 3:
        goto L00426dcd;
    case 4:
        goto L00426dd5;
    case 5:
        goto L00426dde;
    case 6:
        goto L00426de6;
    case 7:
        goto L00426deb;
    }
L00426db3:
    v7 = p3;
    v8 = p4 - 0x10;
    goto L00426df1;
L00426dbc:
    v7 = p3 + 0x10;
    v8 = p4 - 0x10;
    goto L00426df1;
L00426dc8:
    v7 = p3 + 0x10;
    v8 = p4;
    goto L00426df1;
L00426dcd:
    v7 = p3 + 0x10;
    v8 = p4 + 0x10;
    goto L00426df1;
L00426dd5:
    v7 = p3;
    v8 = p4 + 0x10;
    goto L00426df1;
L00426dde:
    v7 = p3 - 0x10;
    v8 = p4 + 0x10;
    goto L00426df1;
L00426de6:
    v7 = p3 - 0x10;
    v8 = p4;
    goto L00426df1;
L00426deb:
    v7 = p3 - 0x10;
    v8 = p4 - 0x10;
L00426df1:
    if (fn_004915e0(v7, v8) != 0) {
        v13 = v7;
        v14 = v8;
        goto L00426e2d;
    }
L00426dff:
    v9 = (int)p2 * (int)v0;
    v10 = v6 + v9;
    if (v10 >= 0) {
        v11 = v10;
        goto L00426e13;
    }
L00426e10:
    v11 = v10 + 8;
L00426e13:
    v12 = (S1 *)((int)v0 + 1);
    p2 = (S1 *)-(int)p2;
    v0 = v12;
    if ((int)v12 <= 7) {
        v1 = v11;
        goto L00426d91;
    }
L00426e27:
    v13 = p3;
    v14 = p4;
L00426e2d:
    p1->f0 = v13;
    p1->f4 = v14;
    return;
}
