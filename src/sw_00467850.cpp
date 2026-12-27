// 0x00467850 OPEN flags=/O2 size=2964
// OPEN: DIFFERENT size differs: the object's function "?fn_00467850@S2@@QAEDXZ" is 2832 bytes, declared 2964; DISTANCE order=1006 size=132 slots=1 regs_local=8 regs_eval=13 bytes=2207
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S5 *f0; };
struct S2 { int unk0[25]; S4 *f64; int unk68[57]; S6 *f14c; int unk150[92]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int unk2dc; int f2e0; int unk2e4; int f2e8; int f2ec; int fn_0045fe20(int); char fn_00467850(void); };
struct S3 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int unk478[11]; int f4a4; int fn_00507390(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c; unsigned char f1d; unsigned char f1e; unsigned char f1f; unsigned char f20; unsigned char f21; };
struct S5 { int unk0[52]; int fd0; };
struct S6 { int unk0[52]; int fd0; };
extern int g_00541d98;
extern int g_005d25b0;
extern S3 *g_005d2fa0;

char S2::fn_00467850(void)
{
    int v0;
    S3 *v1;
    int v2;
    S3 *v3;
    unsigned char v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S1 *v17;
    S5 *v18;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    S6 *v27;
    int v28;
    int v33;
    int v34;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d2fa0;
    if (!v1->f1c8) {
        v8 = g_005d25b0;
        v9 = v8 - 0xf;
        if ((unsigned int)v9 > 14) {
            v6 = (char)v9;
            return v6;
        }
        switch (v9) {
        case 0:
            return this->fn_0045fe20(0x2c13);
        case 1:
            v34 = this->f2e0;
            if (!v34) {
                v6 = (char)v34;
                return v6;
            }
            return this->fn_0045fe20(0x2c15);
        case 2:
            v6 = (char)v9;
            return v6;
        case 3:
            return this->fn_0045fe20(0x2c1b);
        case 4:
            v33 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
            v13 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
            (int)((class CDataObject *)v0)->GetByteProperty(2, 0);
            if (v33 & 0xff) {
                goto L00467bf9;
            }
            if (!v13) {
                goto L00467bf9;
            }
            return this->fn_0045fe20(0x2c1e);
        case 5:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                this->fn_0045fe20(0x2c24);
                ((int (__stdcall *)(int))this->f14c->fd0)(0xefb4);
                this->f2ec = 1;
L00467c7b:
                if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
                    goto L00467ca7;
                }
                if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                    goto L00467ca7;
                }
                return this->fn_0045fe20(0x2c23);
            }
            this->fn_0045fe20(0x2c20);
            goto L00467c7b;
        case 6:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                goto L00467d1d;
            }
            if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
                goto L00467d1d;
            }
            return this->fn_0045fe20(0x2c27);
        case 7:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                this->fn_0045fe20(0x2c2b);
                v27 = this->f14c;
                v28 = 0xefb6;
                goto L00468354;
            }
            return this->fn_0045fe20(0x2c2a);
        case 8:
            if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) == 0) {
                v6 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
                if (!v6) {
                    return v6;
                }
            }
            return this->fn_0045fe20(0x2c2c);
        case 9:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
                    if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                        this->fn_0045fe20(0x2c30);
                        this->f2ec = 1;
                        return ((int (__stdcall *)(int))this->f14c->fd0)(0xefb7);
                    }
                    return this->fn_0045fe20(0x2c2f);
                }
                return this->fn_0045fe20(0x2c2e);
            }
            return this->fn_0045fe20(0x2c2d);
        case 0xa:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                this->fn_0045fe20(0x34c4);
                v27 = this->f14c;
                v28 = 0xefb8;
                goto L00468354;
            }
            return this->fn_0045fe20(0x34c3);
        case 0xb:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
                this->fn_0045fe20(0x31b9);
                this->f2ec = 1;
                return ((int (__stdcall *)(int))this->f14c->fd0)(0xefb9);
            }
            return this->fn_0045fe20(0x31b8);
        case 0xc:
            if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0) != 0) {
                goto L00467f8a;
            }
            if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0) != 0) {
                goto L00467f8a;
            }
            return this->fn_0045fe20(0x31bc);
        case 0xd:
            v21 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
            v22 = v21 & 0xff;
            v13 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
            v12 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0) & 0xff;
            v23 = (int)((class CDataObject *)v0)->GetByteProperty(3, 0);
            if (v22 != 0) {
                goto L004680d0;
            }
            if (v13 != 0) {
                if (!v22) {
                    this->fn_0045fe20(0x2779);
                    this->f2ec = 1;
                    return ((int (__stdcall *)(int))this->f14c->fd0)(0xefbd);
                }
L004680d0:
                this->fn_0045fe20(0x2778);
                v27 = this->f14c;
                v28 = 0xefbc;
                goto L00468354;
            }
            if (v12 != 0) {
                goto L00468075;
            }
            if (v23 & 0xff) {
                if (!v12) {
                    this->fn_0045fe20(0x277b);
                    this->f2ec = 1;
                    return ((int (__stdcall *)(int))this->f14c->fd0)(0xefbf);
                }
L00468075:
                this->fn_0045fe20(0x277a);
                v27 = this->f14c;
                v28 = 0xefbe;
                goto L00468354;
            }
            v24 = 0x277c;
            return this->fn_0045fe20(v24);
        case 0xe:
            v10 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
            v11 = v10 & 0xff;
            v12 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0) & 0xff;
            v13 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0) & 0xff;
            v14 = (int)((class CDataObject *)v0)->GetByteProperty(3, 0);
            v15 = v14 & 0xff;
            if (v11 != 0) {
                goto L00468237;
            }
            if (v12 != 0) {
                if (!v11) {
                    if (v13 != 0) {
                        goto L00468302;
                    }
                    if (v15 != 0) {
                        if (!v13) {
                            this->fn_0045fe20(0x34c9);
                            v27 = this->f14c;
                            v28 = 0xefc4;
L00468354:
                            v6 = (char)((int (__stdcall *)(int))v27->fd0)(v28);
L0046835a:
                            this->f2ec = 1;
                            return v6;
                        }
L00468302:
                        this->fn_0045fe20(0x34cb);
                        this->f2ec = 1;
                        return ((int (__stdcall *)(int))this->f14c->fd0)(0xefc6);
                    }
                    this->fn_0045fe20(0x34c6);
                    v27 = this->f14c;
                    v28 = 0xefc1;
                    goto L00468354;
                }
L00468237:
                if (v13 != 0) {
                    goto L0046827c;
                }
                if (v15 != 0) {
                    if (!v13) {
                        this->fn_0045fe20(0x34ca);
                        this->f2ec = 1;
                        return ((int (__stdcall *)(int))this->f14c->fd0)(0xefc5);
                    }
L0046827c:
                    this->fn_0045fe20(0x34c8);
                    v27 = this->f14c;
                    v28 = 0xefc3;
                    goto L00468354;
                }
                this->fn_0045fe20(0x34c5);
                this->f2ec = 1;
                return ((int (__stdcall *)(int))this->f14c->fd0)(0xefc0);
            }
            if (v13 != 0) {
                goto L004681b1;
            }
            if (v15 != 0) {
                if (!v13) {
                    this->fn_0045fe20(0x34cc);
                    v17 = (S1 *)((int)this + 0x14c);
                    ((int (__stdcall *)(int))this->f14c->fd0)(0xefc2);
                    v18 = v17->f0;
                    v20 = 0xefc7;
L0046820b:
                    this->f2e8 = 1;
                    this->f2ec = 1;
                    return ((int (__stdcall *)(int))v18->fd0)(v20);
                }
L004681b1:
                this->fn_0045fe20(0x34cd);
                v17 = (S1 *)((int)this + 0x14c);
                ((int (__stdcall *)(int))this->f14c->fd0)(0xefc2);
                v18 = v17->f0;
                v20 = 0xefc8;
                goto L0046820b;
            }
            this->fn_0045fe20(0x34c7);
            v27 = this->f14c;
            v28 = 0xf170;
            goto L00468354;
        }
        return this->fn_0045fe20(0x2c13);
    }
    v2 = g_005d25b0;
    if ((unsigned int)v2 > 14) {
        v6 = (char)(int)v1;
        return v6;
    }
    switch (v2) {
    case 0:
        goto L00467891;
    case 1:
        this->fn_0045fe20(0x3634);
        v6 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v6) {
            return v6;
        }
        return this->fn_0045fe20(0x3635);
    case 2:
        return this->fn_0045fe20(0x363a);
    case 3:
        v6 = (char)(int)v1;
        return v6;
    case 4:
        return this->fn_0045fe20(0x363e);
    case 5:
        return this->fn_0045fe20(0x3644);
    case 6:
        return this->fn_0045fe20(0x3647);
    case 7:
        v6 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        if (v6 != 0) {
            return v6;
        }
        return this->fn_0045fe20(0x364b);
    case 8:
        if (v1->f474 != 3) {
            v24 = 0x364e;
            return this->fn_0045fe20(v24);
        }
        return this->fn_0045fe20(0x364e);
    case 9:
        return this->fn_0045fe20(0x3652);
    case 0xa:
        if (v1->f474 != 3) {
            v6 = (char)(int)v1;
            return v6;
        }
        return this->fn_0045fe20(0x3656);
    case 0xb:
        return this->fn_0045fe20(0x365b);
    case 0xc:
        return this->fn_0045fe20(0x2bcd);
    case 0xd:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(3, 0)) {
            return this->fn_0045fe20(0x3669);
        }
        g_005d2fa0->f4a4 = 1;
        this->fn_0045fe20(0x366e);
        this->f2c0 = 0xb;
        this->f2ec = 1;
        return ((int (__stdcall *)(int))this->f14c->fd0)(0xf0c1);
    case 0xe:
        if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            g_005d2fa0->f4a4 = 1;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            this->fn_0045fe20(0x2fea);
            v3 = g_005d2fa0;
            if (v3->f474 != 3) {
                v6 = (char)(int)v3;
                return v6;
            }
            if (v3->f4a4 != 0) {
                v6 = (char)(int)v3;
                return v6;
            }
            return this->fn_0045fe20(0x2feb);
        }
        this->fn_0045fe20(0x2fe9);
        this->f2c0 = 0xc;
        this->f2ec = 1;
        return ((int (__stdcall *)(int))this->f14c->fd0)(0xefb1);
    }
L00467891:
    this->fn_0045fe20(0x33de);
    v6 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if (!v6) {
        return v6;
    }
    v7 = this->f64;
    if (v7->f1c == 0) {
        if (v7->f1d == 0) {
            if (v7->f1e == 0) {
                if (v7->f1f != 0) {
                    return this->fn_0045fe20(0x33e0);
                }
                if (v7->f20 != 0) {
                    return this->fn_0045fe20(0x33e0);
                }
                if (v7->f21 != 0) {
                    return this->fn_0045fe20(0x33e0);
                }
                return this->fn_0045fe20(0x33df);
            }
        }
    }
    return this->fn_0045fe20(0x33e0);
L00467bf9:
    this->fn_0045fe20(0x2c1f);
    this->f2ec = 1;
    return ((int (__stdcall *)(int))this->f14c->fd0)(0xefb3);
L00467ca7:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
        v6 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0);
        if (!v6) {
            return v6;
        }
        return this->fn_0045fe20(0x2c22);
    }
    return this->fn_0045fe20(0x2c21);
L00467d1d:
    if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
        this->fn_0045fe20(0x2c25);
    }
    if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
        this->fn_0045fe20(0x2c26);
    }
    v6 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if (v6 != 0) {
        return v6;
    }
    v6 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
    if (v6 != 0) {
        return v6;
    }
    this->fn_0045fe20(0x2c29);
    this->f2ec = 1;
    return ((int (__stdcall *)(int))this->f14c->fd0)(0xefb5);
L00467f8a:
    if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
        v6 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v6) {
            goto L0046835a;
        }
        this->fn_0045fe20(0x31ba);
        this->f2ec = 1;
        return ((int (__stdcall *)(int))this->f14c->fd0)(0xefba);
    }
    this->fn_0045fe20(0x31bb);
    v27 = this->f14c;
    v28 = 0xefbb;
    goto L00468354;
}
