// 0x0050cd40 OPEN flags=/O2 size=520
// OPEN: DIFFERENT size differs: the object's function "?fn_0050cd40@S4@@QAEDPAUS2@@00@Z" is 560 bytes, declared 520 (if the 40 extra bytes are the file's own static init and exit code, declare behind=40 on the header line); DISTANCE order=180 size=40 slots=1 regs_local=22 regs_eval=12 bytes=436
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S6 *f0; };
struct S2 { int f0; S2 *f4; unsigned char f8; unsigned char f9; short unka; S2 *fc; unsigned char f10; unsigned char f11; short unk12; S2 *f14; S2 *f18; S2 *f1c; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[91]; S5 *f16c; char fn_0050cd40(S2 *, S2 *, S2 *); int fn_0050cfd0(S2 *); };
struct S5 { int unk0; S1 *f4; int f8; };
struct S6 { int unk0; S2 *f4; int unk8; S2 *fc; char unk10; unsigned char f11; short unk12; int f14; int f18; };
struct S7 { int unk0[114]; S2 *f1c8; int fn_00508710(S2 *); };
struct S8 { int f0; int unk4; };
struct S9 { int unk0[58]; int fe8; };
extern unsigned char g_0050cf48[];
extern int g_00541d18;
extern int g_00541d98;
extern int g_00551840;
extern S7 *g_005d2fa0;
S9 *fn_005027a0(void);
int __stdcall fn_00512920(int, int, int, int);
S2 *fn_005272b0(int);

char S4::fn_0050cd40(S2 *p1, S2 *p2, S2 *p3)
{
    int v0;
    S4 *v1;
    S5 *v2;
    int v3;
    int v4;
    S1 *v5;
    S6 *v6;
    int v7;
    int v8;
    unsigned char v10;
    unsigned char v11;
    S2 *v12;
    S2 *v13;
    S7 *v15;
    S3 *v16;
    int v17;
    int v18;
    int v19;
    int v20;
    unsigned char v21;
    S8 loc8;

    v0 = g_00541d98;
    v1 = this;
    if ((int)p3 == 5) {
        v10 = ((char (__stdcall *)(S2 *, S2 *))v0)(0, 0);
        if (v10 == 2) {
            v21 = v10;
            return v21;
        }
        v11 = ((char (__stdcall *)(S2 *, S2 *))v0)(0, 0);
        if (v11 == 1) {
            v21 = v11;
            return v21;
        }
        v12 = 0;
        goto L0050cdef;
    }
    if ((int)p3 != 0x33) {
        v12 = 0;
        goto L0050cdef;
    }
    v2 = this->f16c;
    v3 = v2->f8;
    if (v3 <= 0) {
        v12 = 0;
        goto L0050cdef;
    }
    v4 = 0;
    v5 = v2->f4;
    for (;;) {
        v6 = v5->f0;
        if (v6->f4 == p2) {
            if (v6->fc == p1) {
                v7 = g_00541d98;
                if (((char (__stdcall *)(int, int))v7)(0x2c, 0)) {
                    v6->f18 = 1;
                }
                v8 = ((int (__stdcall *)(int, int))v7)(0x2b, 0);
                if ((char)v8) {
                    v6->f11 = 0x2b;
                }
                v6->f14 = 0x33;
                return v8;
            }
        }
        v4 = v4 + 1;
        if (v4 >= v3) {
            v12 = 0;
L0050cdef:
            v13 = fn_005272b0(0x20);
            if (v13 == v12) {
                v13 = 0;
L0050ce24:
                v13->f4 = p2;
                v13->f8 = ((char (__stdcall *)(S2 *, S2 *))v0)(v12, v12);
                v13->f14 = p3;
                v13->fc = p1;
                v13->f10 = ((char (__stdcall *)(S2 *, S2 *))v0)(v12, v12);
                if (((char (__stdcall *)(S2 *, S2 *))v0)(v12, v12) != 7) {
                    if (((char (__stdcall *)(S2 *, S2 *))v0)(v12, v12) != 5) {
                        if (((char (__stdcall *)(S2 *, S2 *))v0)(v12, v12) != 6) {
                            goto L0050ce88;
                        }
                    }
                }
                if (!((char (__stdcall *)(int, S2 *))v0)(0x1b, v12)) {
                    if (!((char (__stdcall *)(int, S2 *))v0)(0x33, v12)) {
                        v13->f11 = (char)(int)v12;
L0050ce88:
                        if ((unsigned int)((int)p3 - 4) > 48) {
                            goto L0050cf26;
                        }
                        switch ((int)p3) {
                        case 4:
                        case 5:
                            v15 = g_005d2fa0;
                            if (v15->f1c8 != v12) {
                                v15->fn_00508710(p2);
                                v16 = ((S3 * (__stdcall *)(int, int, S2 *))g_00541d18)((int)&loc8, 0xa, v12);
                                v17 = v16->f4;
                                v18 = v16->f0;
                                fn_005027a0();
                                if (fn_00512920(v18, v17, v19, v20)) {
                                    v13->f1c = (S2 *)1;
                                }
                            }
L0050cf26:
                            v21 = (char)v1->fn_0050cfd0(v13);
                            return v21;
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 0xa:
                        case 0xb:
                        case 0xc:
                        case 0xd:
                        case 0xe:
                        case 0xf:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                        case 0x13:
                        case 0x14:
                        case 0x15:
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1a:
                        case 0x1b:
                        case 0x1c:
                        case 0x1d:
                        case 0x1e:
                        case 0x1f:
                        case 0x20:
                        case 0x21:
                        case 0x22:
                        case 0x23:
                        case 0x24:
                        case 0x25:
                        case 0x26:
                        case 0x27:
                        case 0x28:
                        case 0x29:
                        case 0x2a:
                        case 0x2b:
                        case 0x2c:
                        case 0x2d:
                        case 0x2e:
                        case 0x2f:
                        case 0x30:
                        case 0x31:
                        case 0x32:
                            goto L0050cf26;
                        case 0x33:
                        case 0x34:
                            goto L0050cea7;
                        }
L0050cea7:
                        if (((char (__stdcall *)(int, S2 *))v0)(0x2c, v12)) {
                            v13->f18 = (S2 *)1;
                        }
                        if (!((char (__stdcall *)(int, S2 *))v0)(0x2b, v12)) {
                            goto L0050cf26;
                        }
                        v13->f11 = 0x2b;
                        return v1->fn_0050cfd0(v13);
                    }
                    v13->f11 = 0x33;
                    goto L0050ce88;
                }
                v13->f11 = 0x1b;
                goto L0050ce88;
            }
            v13->f4 = v12;
            v13->f8 = (char)(int)v12;
            v13->f9 = (char)(int)v12;
            v13->fc = v12;
            v13->f10 = (char)(int)v12;
            v13->f11 = (char)(int)v12;
            v13->f0 = (int)&g_00551840;
            v13->f18 = v12;
            v13->f1c = v12;
            v13->f14 = v12;
            goto L0050ce24;
        }
        v5 = (S1 *)((int)v5 + 4);
    }
}
