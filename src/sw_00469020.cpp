// 0x00469020 OPEN flags=/O2 size=3504
// OPEN: DIFFERENT size differs: the object's function "?fn_00469020@S1@@QAEXXZ" is 3200 bytes, declared 3504; DISTANCE order=1033 size=304 slots=2 regs_local=2 regs_eval=33 bytes=2394
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[25]; S3 *f64; int unk68[57]; S4 *f14c; int unk150[92]; int f2c0; int unk2c4; int unk2c8; int unk2cc; int unk2d0; int unk2d4; int unk2d8; int f2dc; int unk2e0; int unk2e4; int unk2e8; int unk2ec; int unk2f0; int unk2f4; int unk2f8; int unk2fc; S5 *f300; int fn_0045fe20(int); int fn_00466df0(int, int, int); int fn_00468570(void); void fn_00469020(void); };
struct S2 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int unk478; int f47c; int unk480; int unk484; int unk488; int unk48c; int unk490; int f494; int fn_00507390(int); };
struct S3 { char unk0; unsigned char f1; char f2; unsigned char f3; unsigned char f4; unsigned char f5; short unk6; int unk8; char fc; char fd; unsigned char fe; char unkf; int unk10; int unk14; char unk18; unsigned char f19; unsigned char f1a; char unk1b; int unk1c; short unk20; char f22; };
struct S4 { int unk0[52]; int fd0; };
struct S5 { int unk0[117]; int f1d4; };
extern int g_00541d98;
extern int g_005d25b0;
extern S2 *g_005d2fa0;

void S1::fn_00469020(void)
{
    int v0;
    S2 *v1;
    int v2;
    S3 *v3;
    char v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    S2 *v9;
    int v10;
    int v11;
    S3 *v12;
    char v13;
    int v14;
    int v15;
    S3 *v16;
    char v17;
    int v18;
    int v19;
    S3 *v20;
    char v21;
    S3 *v22;
    char v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d2fa0;
    if (!v1->f1c8) {
        if (v1->f474 != 1) {
            goto L00469895;
        }
        if (this->f64->f1) {
            this->fn_0045fe20(0x34d5);
        }
        this->fn_00466df0(7, 0x34e2, 0x34e1);
        v16 = this->f64;
        v17 = v16->f2;
        if (!v17) {
            this->fn_00466df0(3, 0x34da, 0x34d9);
L004697f4:
            this->fn_00466df0(0xb, 0x34ea, 0x34e9);
            if (!this->f2dc) {
                goto L00469824;
            }
            this->fn_00466df0(5, 0x34de, 0x34dd);
L00469824:
            this->fn_00466df0(4, 0x34dc, 0x34db);
            this->fn_00466df0(0xc, 0x34ec, 0x34eb);
            this->fn_00466df0(0xd, 0x34ee, 0x34ed);
            this->fn_00466df0(0xa, 0x34e8, 0x34e7);
            this->fn_0045fe20(0x34f1);
            v18 = this->f2c0;
            if ((unsigned int)(v18 - 4) > 4) {
                goto L00469cf2;
            }
            switch (v18) {
            case 4:
                goto L00469acd;
            case 5:
                goto L00469af5;
            case 6:
                goto L00469b1d;
            case 7:
                goto L00469b45;
            case 8:
                goto L00469b6d;
            }
L00469895:
            v19 = g_005d25b0;
            if (v19 >= 0x1c) {
                goto L00469a9f;
            }
            if (v19 != 0x1b) {
                if (!this->f64->f1) {
                    goto L004699d5;
                }
                this->fn_0045fe20(0x34d5);
L004699d5:
                this->fn_00466df0(7, 0x34e2, 0x34e1);
                if (g_005d25b0 != 0x15) {
                    v22 = this->f64;
                    v23 = v22->f2;
                    if (!v23) {
                        goto L00469a04;
                    }
                    if (!v22->f3) {
                        if (v23 <= 1) {
                            this->fn_0045fe20(0x34d8);
                        } else {
                            this->fn_0045fe20(0x34d6);
                        }
                    } else if (v23 <= 1) {
                        this->fn_0045fe20(0x34d7);
                    } else {
                        this->fn_0045fe20(0x34d6);
                    }
                } else {
                    if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0) != 0) {
                        goto L00469a17;
                    }
L00469a04:
                    this->fn_00466df0(3, 0x34da, 0x34d9);
                }
L00469a17:
                this->fn_00466df0(0xb, 0x34ea, 0x34e9);
                if (!this->f2dc) {
                    goto L00469a47;
                }
                this->fn_00466df0(5, 0x34de, 0x34dd);
L00469a47:
                this->fn_00466df0(4, 0x34dc, 0x34db);
                this->fn_00466df0(0xc, 0x34ec, 0x34eb);
                this->fn_00466df0(0xd, 0x34ee, 0x34ed);
                this->fn_00466df0(0xa, 0x34e8, 0x34e7);
                v24 = 0x34f1;
L00469a98:
                this->fn_0045fe20(v24);
L00469a9f:
                v25 = g_005d25b0;
                v26 = v25 - 0x1b;
                if (!v26) {
                    v28 = this->f2c0;
                    if ((unsigned int)(v28 - 4) > 4) {
                        goto L00469cf2;
                    }
                    switch (v28) {
                    case 4:
                        goto L00469c2f;
                    case 5:
                        this->fn_0045fe20(0x31e1);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf017);
                        return;
                    case 6:
                        this->fn_0045fe20(0x31e2);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf018);
                        return;
                    case 7:
                        this->fn_0045fe20(0x31e3);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf019);
                        return;
                    case 8:
                        v29 = 0x31e4;
L00469cd4:
                        this->fn_0045fe20(v29);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf01a);
L00469cf2:
                        return;
                    }
L00469c2f:
                    this->fn_0045fe20(0x31e0);
                    ((int (__stdcall *)(int))this->f14c->fd0)(0xf016);
                    return;
                }
                v27 = this->f2c0;
                if (!(v26 - 1)) {
                    if ((unsigned int)(v27 - 4) > 4) {
                        goto L00469cf2;
                    }
                    switch (v27) {
                    case 4:
                        goto L00469b8a;
                    case 5:
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf0b9);
                        return;
                    case 6:
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf0ba);
                        return;
                    case 7:
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf0bb);
                        return;
                    case 8:
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xf0bc);
                        return;
                    }
L00469b8a:
                    ((int (__stdcall *)(int))this->f14c->fd0)(0xf0b8);
                    return;
                }
                if ((unsigned int)(v27 - 4) > 4) {
                    goto L00469cf2;
                }
                switch (v27) {
                case 4:
                    goto L00469acd;
                case 5:
                    goto L00469af5;
                case 6:
                    goto L00469b1d;
                case 7:
                    goto L00469b45;
                case 8:
                    goto L00469b6d;
                }
L00469acd:
                this->fn_0045fe20(0x34f2);
                ((int (__stdcall *)(int))this->f14c->fd0)(0xf016);
                return;
            }
            if (!this->f64->f1) {
                goto L004698c2;
            }
            this->fn_0045fe20(0x31c3);
L004698c2:
            this->fn_00466df0(7, 0x31d0, 0x31cf);
            v20 = this->f64;
            v21 = v20->f2;
            if (!v21) {
                this->fn_00466df0(3, 0x31c8, 0x31c7);
L00469939:
                this->fn_00466df0(0xb, 0x31d8, 0x31d7);
                if (!this->f2dc) {
                    goto L00469969;
                }
                this->fn_00466df0(5, 0x31cc, 0x31cb);
L00469969:
                this->fn_00466df0(4, 0x31ca, 0x31c9);
                this->fn_00466df0(0xc, 0x31da, 0x31d9);
                this->fn_00466df0(0xd, 0x31dc, 0x31db);
                this->fn_00466df0(0xa, 0x31d6, 0x31d5);
                v24 = 0x31df;
                goto L00469a98;
            }
            if (!v20->f3) {
                if (v21 <= 1) {
                    this->fn_0045fe20(0x31c6);
                    goto L00469939;
                }
                this->fn_0045fe20(0x31c4);
                goto L00469939;
            }
            if (v21 <= 1) {
                this->fn_0045fe20(0x31c5);
                goto L00469939;
            }
            this->fn_0045fe20(0x31c4);
            goto L00469939;
        }
        if (!v16->f3) {
            if (v17 <= 1) {
                this->fn_0045fe20(0x34d8);
                goto L004697f4;
            }
            this->fn_0045fe20(0x34d6);
            goto L004697f4;
        }
        if (v17 <= 1) {
            this->fn_0045fe20(0x34d7);
            goto L004697f4;
        }
        this->fn_0045fe20(0x34d6);
        goto L004697f4;
    }
    v2 = v1->f474;
    if (g_005d25b0 < 0xe) {
        if (v2 == 1) {
            goto L0046934e;
        }
        if (this->f64->f1a) {
            this->fn_0045fe20(0x2b9c);
        }
        this->fn_00468570();
L0046934e:
        this->fn_00466df0(0x11, 0x2b80, 0x2b7f);
        if (g_005d25b0 == 0xc) {
            goto L0046937d;
        }
        this->fn_00466df0(0x10, 0x2b7e, 0x2b7d);
L0046937d:
        v9 = g_005d2fa0;
        v10 = v9->f474;
        if (v10 == 1) {
            goto L00469479;
        }
        switch (g_005d25b0) {
        case 0xd:
            goto L004693ab;
        case 0xc:
            if (v10 != 3) {
                goto L0046940f;
            }
            if ((int)((class CDataObject *)v0)->GetByteProperty(4, 0)) {
                if (!(int)((class CDataObject *)v0)->GetByteProperty(3, 0)) {
                    goto L0046940f;
                }
                this->fn_0045fe20(0x2bd1);
            }
L0046940f:
            this->fn_00466df0(0x10, 0x2b7e, 0x2b7d);
            if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                goto L00469479;
            }
            v11 = 0x2bd0;
            goto L00469472;
        case 0xa:
            if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                goto L00469479;
            }
            g_005d2fa0->f494 = 1;
            this->fn_0045fe20(0x3659);
            if (!g_005d2fa0->f47c) {
                goto L00469479;
            }
            v11 = 0x365a;
L00469472:
            this->fn_0045fe20(v11);
L00469479:
            if (!g_005d25b0) {
                goto L004694b5;
            }
            if (g_005d2fa0->f474 != 1) {
                this->fn_00466df0(0x19, 0x2b9a, 0x2b99);
                this->fn_00466df0(0xa, 0x2b73, 0x2b72);
            }
L004694b5:
            this->fn_00466df0(0x15, 0x2b8c, 0x2b8b);
            this->fn_00466df0(0x16, 0x2b90, 0x2b8f);
            if (g_005d25b0) {
                if (g_005d2fa0->f474 == 1) {
                    goto L0046950f;
                }
                if (this->f64->f19 != 0) {
                    goto L0046950f;
                }
                this->fn_00466df0(0x18, 0x2b98, 0x2b97);
            }
L0046950f:
            this->fn_00466df0(0x14, 0x2b88, 0x2b87);
            this->fn_00466df0(0x17, 0x2b94, 0x2b93);
            this->fn_00466df0(0x12, 0x2b84, 0x2b83);
            if (this->f300->f1d4) {
                this->fn_0045fe20(0x2b9d);
            }
            this->fn_00466df0(0x13, 0x2b86, 0x2b85);
            this->fn_00466df0(0xe, 0x2b7a, 0x2b79);
            this->fn_00466df0(0xb, 0x2b75, 0x2b74);
            this->fn_00466df0(7, 0x2b6b, 0x2b6a);
            this->fn_00466df0(2, 0x2b61, 0x2b60);
            this->fn_00466df0(6, 0x2b67, 0x2b66);
            this->fn_00466df0(9, 0x2b6f, 0x2b6e);
            v12 = this->f64;
            if (v12->fe != 0) {
                goto L00469629;
            }
            v13 = v12->fd;
            if (!v13) {
                goto L00469629;
            }
            if (v12->f22 <= 1) {
                if (v12->fc <= 1) {
                    v14 = 0x2b78;
L00469622:
                    this->fn_0045fe20(v14);
L00469629:
                    if (!this->f64->f4) {
                        goto L0046963f;
                    }
                    this->fn_0045fe20(0x2b64);
L0046963f:
                    if (!this->f64->f5) {
                        goto L00469655;
                    }
                    this->fn_0045fe20(0x2b65);
L00469655:
                    this->fn_00466df0(1, 0x2b5f, 0x2b5e);
                    this->fn_00466df0(0, 0x2b5d, 0x2b5c);
                    v15 = this->f2c0;
                    if ((unsigned int)(v15 - 4) > 4) {
                        goto L00469cf2;
                    }
                    switch (v15) {
                    case 4:
                        goto L00469693;
                    case 5:
                        this->fn_0045fe20(0x2ba7);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xefad);
                        return;
                    case 6:
                        this->fn_0045fe20(0x2ba8);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xefae);
                        return;
                    case 7:
                        this->fn_0045fe20(0x2ba9);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xefaf);
                        return;
                    case 8:
                        this->fn_0045fe20(0x2baa);
                        ((int (__stdcall *)(int))this->f14c->fd0)(0xefb0);
                        return;
                    }
L00469693:
                    this->fn_0045fe20(0x2ba6);
                    ((int (__stdcall *)(int))this->f14c->fd0)(0xefac);
                    return;
                }
                v14 = 0x2b76;
                goto L00469622;
            }
            if (v13 <= 1) {
                v14 = 0x2b77;
                goto L00469622;
            }
            v14 = 0x2b76;
            goto L00469622;
        default:
            goto L00469479;
        }
L004693ab:
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            if (!(int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
                goto L00469479;
            }
            v11 = 0x366b;
            goto L00469472;
        }
        v11 = 0x366a;
        goto L00469472;
    }
    if (v2 == 1) {
        goto L0046934e;
    }
    this->fn_00466df0(0x11, 0x3010, 0x300f);
    this->fn_00466df0(0x10, 0x300e, 0x300d);
    this->fn_00466df0(0x19, 0x302a, 0x3029);
    this->fn_00466df0(0xa, 0x3003, 0x3002);
    this->fn_00466df0(0x15, 0x301c, 0x301b);
    this->fn_00466df0(0x16, 0x3020, 0x301f);
    if (this->f64->f19 != 0) {
        goto L004690f9;
    }
    this->fn_00466df0(0x18, 0x3028, 0x3027);
L004690f9:
    this->fn_00466df0(0x14, 0x3018, 0x3017);
    this->fn_00466df0(0x17, 0x3024, 0x3023);
    this->fn_00466df0(0x12, 0x3014, 0x3013);
    this->fn_00466df0(0x13, 0x3016, 0x3015);
    this->fn_00466df0(0xe, 0x300a, 0x3009);
    this->fn_00466df0(0xb, 0x3005, 0x3004);
    this->fn_00466df0(7, 0x2ffb, 0x2ffa);
    this->fn_00466df0(2, 0x2ff1, 0x2ff0);
    this->fn_00466df0(6, 0x2ff7, 0x2ff6);
    this->fn_00466df0(9, 0x2fff, 0x2ffe);
    v3 = this->f64;
    if (v3->fe != 0) {
        goto L004691f7;
    }
    v4 = v3->fd;
    if (!v4) {
        goto L004691f7;
    }
    if (v3->f22 <= 1) {
        if (v3->fc <= 1) {
            v5 = 0x3008;
L004691f0:
            this->fn_0045fe20(v5);
L004691f7:
            if (!this->f64->f4) {
                goto L0046920d;
            }
            this->fn_0045fe20(0x2ff4);
L0046920d:
            if (this->f64->f5) {
                this->fn_0045fe20(0x2ff5);
            }
            this->fn_00466df0(1, 0x2fef, 0x2fee);
            this->fn_00466df0(0, 0x2fed, 0x2fec);
            v6 = this->f2c0;
            if ((unsigned int)(v6 - 4) > 4) {
                goto L0046930f;
            }
            switch (v6) {
            case 4:
                goto L00469261;
            case 5:
                this->fn_0045fe20(0x302d);
                ((int (__stdcall *)(int))this->f14c->fd0)(0xefad);
                goto L0046930f;
            case 6:
                this->fn_0045fe20(0x302e);
                v7 = this->f14c;
                v8 = 0xefae;
                goto L00469309;
            case 7:
                this->fn_0045fe20(0x302f);
                ((int (__stdcall *)(int))this->f14c->fd0)(0xefaf);
                goto L0046930f;
            case 8:
                this->fn_0045fe20(0x3030);
                v7 = this->f14c;
                v8 = 0xefb0;
L00469309:
                ((int (__stdcall *)(int))v7->fd0)(v8);
L0046930f:
                if (g_005d2fa0->f474 == 1) {
                    goto L00469cf2;
                }
                this->fn_00468570();
                return;
            }
L00469261:
            this->fn_0045fe20(0x302c);
            v7 = this->f14c;
            v8 = 0xefac;
            goto L00469309;
        }
        v5 = 0x3006;
        goto L004691f0;
    }
    if (v4 <= 1) {
        v5 = 0x3007;
        goto L004691f0;
    }
    v5 = 0x3006;
    goto L004691f0;
L00469af5:
    this->fn_0045fe20(0x34f3);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xf017);
    return;
L00469b1d:
    this->fn_0045fe20(0x34f4);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xf018);
    return;
L00469b45:
    this->fn_0045fe20(0x34f5);
    ((int (__stdcall *)(int))this->f14c->fd0)(0xf019);
    return;
L00469b6d:
    v29 = 0x34f6;
    goto L00469cd4;
}
