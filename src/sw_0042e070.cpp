// 0x0042e070 OPEN flags=/O2 size=1156
// OPEN: DIFFERENT size differs: the object's function "?fn_0042e070@S2@@QAEXPAUS3@@D@Z" is 912 bytes, declared 1156; DISTANCE order=398 size=244 slots=0 regs_local=22 regs_eval=3 bytes=692
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; S5 *f8; int unkc; int unk10; int unk14; S4 *f18; S4 *f1c; void fn_0042e070(S3 *, char); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0; int unk4; int f8; };
extern unsigned char g_0042e4f4[];
extern int g_00541d18;
extern int g_00541d98;
extern int g_00574d28;
extern int g_00574d3c;
extern int g_00574d4c;
extern int g_00574d5c;
extern int g_00574d6c;
extern int g_00574d80;
extern int g_00574d90;
extern int g_00574da0;
extern int g_00574db0;
extern int g_00574dc4;
extern int g_00574dd8;
S3 *fn_005272b0(int);

void S2::fn_0042e070(S3 *p1, char p2)
{
    int v0;
    int v1;
    S3 *v2;
    S3 *v3;
    S4 *v4;
    S3 *v5;
    S4 *v6;
    S3 *v7;
    S3 *v8;
    S3 *v9;
    S4 *v10;
    S3 *v11;
    S3 *v12;
    S3 *v13;
    S3 *v14;
    S3 *v15;
    S3 *v16;
    int v17;
    S4 *v18;
    S1 loc20;

    ((int (__stdcall *)(S1 *))g_00541d18)(&loc20);
    v0 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    v1 = v0 & 0xff;
    if ((unsigned int)v1 > 51) {
        v17 = -1;
    } else {
        switch (v1) {
        case 0:
            goto L0042e0ce;
        case 1:
            goto L0042e113;
        case 2:
            goto L0042e168;
        case 3:
            goto L0042e1ba;
        case 4:
            goto L0042e215;
        case 5:
            goto L0042e305;
        case 6:
        case 0x33:
            goto L0042e43d;
        case 7:
            goto L0042e404;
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
            v17 = -1;
            goto L0042e484;
        }
L0042e0ce:
        v16 = fn_005272b0(0x80);
        p1 = v16;
        loc20.f10 = 0;
        if (!v16) {
            goto L0042e158;
        }
        loc20.f10 = -1;
        this->f18 = v16->fn_00407530((int)&g_00574dd8, 0, 0, 0, 0, 0, 0, 1);
        v17 = 0;
        goto L0042e484;
L0042e113:
        v15 = fn_005272b0(0x80);
        p1 = v15;
        loc20.f10 = 1;
        if (!v15) {
            goto L0042e158;
        }
        loc20.f10 = -1;
        this->f18 = v15->fn_00407530((int)&g_00574dc4, 0, 0, 0, 0, 0, 0, 1);
        v17 = 0;
        goto L0042e484;
L0042e158:
        loc20.f10 = -1;
        this->f18 = 0;
        v17 = 0;
        goto L0042e484;
L0042e168:
        v14 = fn_005272b0(0x80);
        p1 = v14;
        loc20.f10 = 2;
        if (v14) {
            loc20.f10 = -1;
            this->f18 = v14->fn_00407530((int)&g_00574db0, 0, 0, 0, 0, 0, 0, 1);
            v17 = 2;
        } else {
            loc20.f10 = -1;
            this->f18 = 0;
            v17 = 2;
            goto L0042e484;
L0042e1ba:
            v13 = fn_005272b0(0x80);
            p1 = v13;
            loc20.f10 = 3;
            if (v13) {
                loc20.f10 = -1;
                this->f18 = v13->fn_00407530((int)&g_00574db0, 0, 0, 0, 0, 0, 0, 1);
                v17 = 2;
            } else {
                loc20.f10 = -1;
                this->f18 = 0;
                v17 = 2;
                goto L0042e484;
L0042e215:
                if (!p2) {
                    goto L0042e2be;
                }
                v9 = fn_005272b0(0x80);
                p1 = v9;
                loc20.f10 = 4;
                if (v9) {
                    v10 = v9->fn_00407530((int)&g_00574da0, 0, 0, 0, 0, 0, 0, 1);
                } else {
                    v10 = 0;
                }
                loc20.f10 = -1;
                this->f18 = v10;
                v11 = fn_005272b0(0x80);
                p1 = v11;
                loc20.f10 = 5;
                if (v11) {
                    loc20.f10 = -1;
                    this->f1c = v11->fn_00407530((int)&g_00574d90, 0, 0, 0, 0, 0, 0, 1);
                    v17 = 1;
                } else {
                    loc20.f10 = -1;
                    this->f1c = 0;
                    v17 = 1;
                    goto L0042e484;
L0042e2be:
                    v12 = fn_005272b0(0x80);
                    p1 = v12;
                    loc20.f10 = 6;
                    if (!v12) {
                        goto L0042e3f1;
                    }
                    loc20.f10 = -1;
                    this->f18 = v12->fn_00407530((int)&g_00574d80, 0, 0, 0, 0, 0, 0, 1);
                    v17 = 1;
                    goto L0042e484;
L0042e305:
                    if (!p2) {
                        goto L0042e3ae;
                    }
                    v5 = fn_005272b0(0x80);
                    p1 = v5;
                    loc20.f10 = 7;
                    if (!v5) {
                        goto L0042e34a;
                    }
                    v6 = v5->fn_00407530((int)&g_00574d6c, 0, 0, 0, 0, 0, 0, 1);
                    goto L0042e34c;
L0042e34a:
                    v6 = 0;
L0042e34c:
                    loc20.f10 = -1;
                    this->f18 = v6;
                    v7 = fn_005272b0(0x80);
                    p1 = v7;
                    loc20.f10 = 8;
                    if (v7) {
                        loc20.f10 = -1;
                        this->f1c = v7->fn_00407530((int)&g_00574d5c, 0, 0, 0, 0, 0, 0, 1);
                        v17 = 1;
                    } else {
                        loc20.f10 = -1;
                        this->f1c = 0;
                        v17 = 1;
                        goto L0042e484;
L0042e3ae:
                        v8 = fn_005272b0(0x80);
                        p1 = v8;
                        loc20.f10 = 9;
                        if (v8) {
                            loc20.f10 = -1;
                            this->f18 = v8->fn_00407530((int)&g_00574d4c, 0, 0, 0, 0, 0, 0, 1);
                            v17 = 1;
                        } else {
L0042e3f1:
                            loc20.f10 = -1;
                            this->f18 = 0;
                            v17 = 1;
                            goto L0042e484;
L0042e404:
                            v2 = fn_005272b0(0x80);
                            p1 = v2;
                            loc20.f10 = 0xa;
                            if (!v2) {
                                goto L0042e476;
                            }
                            v4 = v2->fn_00407530((int)&g_00574d3c, 0, 0, 0, 0, 0, 0, 1);
                            goto L0042e478;
L0042e43d:
                            v3 = fn_005272b0(0x80);
                            p1 = v3;
                            loc20.f10 = 0xb;
                            if (v3) {
                                v4 = v3->fn_00407530((int)&g_00574d28, 0, 0, 0, 0, 0, 0, 1);
                            } else {
L0042e476:
                                v4 = 0;
                            }
L0042e478:
                            loc20.f10 = -1;
                            this->f18 = v4;
                            v17 = 3;
                        }
                    }
                }
            }
        }
    }
L0042e484:
    v18 = this->f18;
    if (v18) {
        if (p2) {
            if (v17 != 1) {
                goto L0042e4a1;
            }
            v18->fn_00407b70(0);
        } else {
L0042e4a1:
            v18->fn_00407b70(1);
            this->f18 = 0;
        }
    }
}
