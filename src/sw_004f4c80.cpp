// 0x004f4c80 OPEN flags=/O2 size=2120
// OPEN: DIFFERENT size differs: the object's function "?fn_004f4c80@S5@@QAEPAUS6@@XZ" is 1648 bytes, declared 2120; DISTANCE order=569 size=472 slots=36 regs_local=30 regs_eval=11 bytes=1240
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int unk4; int unk8; int unkc; };
struct S5 { int unk0; int f4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int f2c; S6 *f30; S6 *fn_004f4c80(void); };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int fn_00523c50(S8 *, int, int); int fn_005240e0(S8 *, int); int fn_005242c0(S8 *, int); int fn_00524600(S8 *, int, int); int fn_005248f0(int, int); int fn_005249f0(int, int); int fn_00524b00(int); };
struct S8 { int fn_00525000(void); };
struct S9 { int f0; };
struct S10 { int f0; int unk4; int unk8; int unkc; int fn_00472f20(void); int fn_00472f70(int, int, int); int fn_00472fd0(int, int, int, int, int); int fn_00473040(int, int, int, int, int, int, int); };
struct S11 { int f0; int unk4[108]; int f1b4; int unk1b8; int unk1bc; int fn_004730f0(int, int, int, int, int); };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ed0;
int fn_004037e0(int, S6 *, S9 *);
int fn_00404f40(S7 *, S8 *);

S6 *S5::fn_004f4c80(void)
{
    int v0;
    int v1;
    int v3;
    int v4;
    S6 *v5;
    int v6;
    S7 *v7;
    S1 *v8;
    S3 *v9;
    int v10;
    S8 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v20;
    int v23;
    int v24;
    int v25;
    int v27;
    int v29;
    int v30;
    int v34;
    S6 *v35;
    S9 *v36;
    int v37;
    int v38;
    int v39;
    int v43;
    int v44;
    int v46;
    int v49;
    int v50;
    S9 loc1872;
    S2 loc1868;
    S4 loc1860;
    S10 loc1844;
    S11 loc1828;
    S10 loc1384;
    S11 loc1368;
    S10 loc924;
    S11 loc908;
    S10 loc464;
    S11 loc448;

    v0 = -1;
    v1 = this->f24;
    v5 = this->f30;
    loc1872.f0 = this->f2c;
    this->f2c = 0;
    v3 = 0;
    if (v5->f8 <= 0) {
    } else {
        v4 = g_00541d98;
L004f4cd4:
        v6 = v5->f4;
        v7 = (S7 *)((int *)v6)[v3];
        ((int (*)(void))g_00541d94)();
        v8 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc1868);
        v9 = ((S3 * (__stdcall *)(S4 *, int, int))g_00541d18)(&loc1860, v8->f0, v8->f4);
        if (((int (*)(int, int))g_00541d1c)(v9->f0, v9->f4) > 0xa0) {
            goto L004f541d;
        }
        if (((char (__stdcall *)(int, int))v4)(0x2c, 0) != 0) {
            goto L004f541d;
        }
        v10 = loc1868.f4;
        v27 = v3 + 1;
        v3 = v27;
        if (v10 != 0) {
            goto L004f4d87;
        }
        if ((unsigned int)v27 > 4) {
            goto L004f541d;
        }
        switch (v27) {
        case 0:
            goto L004f4d57;
        case 1:
        case 2:
        case 3:
            goto L004f535f;
        case 4:
            goto L004f53fe;
        }
L004f4d57:
        v13 = fn_00404f40(v7, v12);
        if (v13 != 0) {
            goto L004f541d;
        }
        v7->fn_00524600(v12, 0x99, v13);
        this->f4 = 1;
        goto L004f541d;
L004f4d87:
        if (v10 != 1) {
            goto L004f4f29;
        }
        if (v27 != 0) {
        } else {
            (&loc924)->fn_00472f20();
            v14 = 0;
            (&loc924)->fn_00472f70(1, 2, 0);
            (&loc924)->fn_00472fd0(0, 2, 1, 1, 1);
            (&loc924)->fn_00473040(1, 0, 2, 2, 3, 0, 2);
            this->f2c = (&loc908)->fn_004730f0(((int (__stdcall *)(int, int, int))v4)(0x12, 0, ((int (__stdcall *)(int, int, int))v4)(0x13, 0, ((int (__stdcall *)(int, int, int))v4)(0x14, 0, ((int (__stdcall *)(int, int, int))v4)(0x15, 0, 0) & 0xff) & 0xff) & 0xff) & 0xff, v15, v16, v17, v18);
            v27 = loc1860.f0;
            v20 = -1;
            loc908.f0 = (int)&g_00541ed0;
        }
        if ((unsigned int)v27 > 4) {
            goto L004f541d;
        }
        switch (v27) {
        case 0:
            goto L004f4e64;
        case 1:
            goto L004f4edf;
        case 2:
        case 3:
        case 4:
            goto L004f53eb;
        }
L004f4e64:
        v24 = this->f2c;
        if (v24 == 0) {
            v7->fn_00523c50(v12, 0xd1, v24);
            this->f4 = 1;
        } else {
            if (v24 != 1) {
                goto L004f4eab;
            }
            v7->fn_005242c0(v12, 0x99);
            this->f4 = 1;
            goto L004f541d;
L004f4eab:
            v25 = fn_00404f40(v7, v12);
            if (v25 != 0) {
                goto L004f541d;
            }
            v7->fn_00524600(v12, 0x99, v25);
            this->f4 = 1;
            goto L004f541d;
L004f4edf:
            if (this->f2c != 1) {
                goto L004f53fe;
            }
            v46 = v12->fn_00525000();
            if (v46 != 0) {
            } else {
                v23 = fn_004037e0(this->fc, this->f30, &loc1872);
                if (!v23) {
                    goto L004f53fe;
                }
                v7->fn_005248f0(v23, 0x99);
                goto L004f541d;
L004f4f29:
                if (v10 != 2) {
                    goto L004f508a;
                }
                if (v27 != 0) {
                } else {
                    (&loc1844)->fn_00472f20();
                    v14 = 1;
                    (&loc1844)->fn_00472fd0(1, 2, 2, 0, 0);
                    (&loc1844)->fn_00472fd0(0, 1, 1, 1, 1);
                    (&loc1844)->fn_00472fd0(1, 0, 2, 2, 2);
                    (&loc1828)->fn_004730f0(((int (__stdcall *)(int, int, int))v4)(0x12, 0, ((int (__stdcall *)(int, int, int))v4)(0x13, 0, ((int (__stdcall *)(int, int, int, int))v4)(0x14, 0, 0, 0) & 0xff) & 0xff) & 0xff, v15, v16, v17, v18);
                    v27 = loc1860.f0;
                    v20 = -1;
                    loc1828.f0 = (int)&g_00541ed0;
                }
                if ((unsigned int)v27 > 4) {
                    goto L004f541d;
                }
                switch (v27) {
                case 0:
                    goto L004f4fe5;
                case 1:
                    goto L004f5047;
                case 2:
                case 3:
                    goto L004f5074;
                case 4:
                    goto L004f53fe;
                }
L004f4fe5:
                v29 = this->f2c;
                if (v29 == 0) {
                    v7->fn_00523c50(v12, 0xd1, v29);
                    this->f4 = 1;
                    goto L004f541d;
                }
                if (v29 == 1) {
                    goto L004f538e;
                }
                v30 = fn_00404f40(v7, v12);
                if (v30 != 0) {
                    goto L004f541d;
                }
                v7->fn_00524600(v12, 0x99, v30);
                this->f4 = 1;
                goto L004f541d;
L004f5047:
                if (this->f2c != 1) {
                    goto L004f53fe;
                }
                v46 = v12->fn_00525000();
                if (v46 != 0) {
                } else {
                    v34 = this->fc;
                    v35 = this->f30;
                    v36 = &loc1872;
                    goto L004f51c5;
L004f5074:
                    v7->fn_005240e0(v12, 0x99);
                    goto L004f541d;
L004f508a:
                    if (v10 != 3) {
                        goto L004f51e7;
                    }
                    if (v27 != 0) {
                    } else {
                        (&loc1384)->fn_00472f20();
                        v14 = 2;
                        (&loc1384)->fn_00472fd0(1, 2, 2, 0, 0);
                        (&loc1384)->fn_00472f70(0, 2, 0);
                        (&loc1384)->fn_00472f70(2, 1, 1);
                        this->f2c = (&loc1368)->fn_004730f0(((int (__stdcall *)(int, int, int))v4)(0x12, 0, ((int (__stdcall *)(int, int, int))v4)(0x13, 0, ((int (__stdcall *)(int, int, int, int))v4)(0x14, 0, 0, 0) & 0xff) & 0xff) & 0xff, v15, v16, v17, v18);
                        v27 = loc1860.f0;
                        v20 = -1;
                        loc1368.f0 = (int)&g_00541ed0;
                    }
                    if ((unsigned int)v27 > 4) {
                        goto L004f541d;
                    }
                    switch (v27) {
                    case 0:
                        goto L004f5153;
                    case 1:
                        goto L004f519c;
                    case 2:
                    case 3:
                    case 4:
                        goto L004f53eb;
                    }
L004f5153:
                    v38 = this->f2c;
                    if (v38 != 1) {
                        goto L004f518f;
                    }
                    v39 = fn_00404f40(v7, v12);
                    if (v39 != 0) {
                        goto L004f541d;
                    }
                    v7->fn_00524600(v12, 0x99, v39);
                    this->f4 = 1;
                    goto L004f541d;
L004f518f:
                    if (v38 != 0) {
                        goto L004f539f;
                    }
                    goto L004f538e;
L004f519c:
                    if (this->f2c != 0) {
                        goto L004f53fe;
                    }
                    v46 = v12->fn_00525000();
                    if (v46 != 0) {
                    } else {
                        v34 = this->fc;
                        v35 = this->f30;
                        v36 = &loc1872;
L004f51c5:
                        v37 = fn_004037e0(v34, v35, v36);
                        if (!v37) {
                            goto L004f53fe;
                        }
                        v7->fn_005248f0(v37, 0x99);
                        goto L004f541d;
L004f51e7:
                        if (v10 != 4) {
                            goto L004f5375;
                        }
                        if (v27 != 0) {
                        } else {
                            (&loc464)->fn_00472f20();
                            v14 = 3;
                            (&loc464)->fn_00472f70(1, 1, 0);
                            (&loc464)->fn_00472f70(0, 1, 0);
                            (&loc464)->fn_00472fd0(2, 2, 3, 0, 1);
                            this->f2c = (&loc448)->fn_004730f0(((int (__stdcall *)(int, int, int))v4)(0x12, 0, ((int (__stdcall *)(int, int, int))v4)(0x13, 0, ((int (__stdcall *)(int, int, int))v4)(0x14, 0, ((int (__stdcall *)(int, int, int))v4)(0x15, 0, 0) & 0xff) & 0xff) & 0xff) & 0xff, v15, v16, v17, v18);
                            v27 = loc1860.f0;
                            v20 = -1;
                            loc448.f0 = (int)&g_00541ed0;
                        }
                        if ((unsigned int)v27 > 4) {
                            goto L004f541d;
                        }
                        switch (v27) {
                        case 0:
                            goto L004f52bc;
                        case 1:
                            goto L004f5314;
                        case 2:
                        case 3:
                            goto L004f535f;
                        case 4:
                            goto L004f540c;
                        }
L004f52bc:
                        if (this->f2c != 0) {
                            goto L004f52e0;
                        }
                        v7->fn_005242c0(v12, 0x99);
                        this->f4 = 1;
                        goto L004f541d;
L004f52e0:
                        v44 = fn_00404f40(v7, v12);
                        if (v44 != 0) {
                            goto L004f541d;
                        }
                        v7->fn_00524600(v12, 0x99, v44);
                        this->f4 = 1;
                        goto L004f541d;
L004f5314:
                        if (this->f2c != 0) {
                            goto L004f540c;
                        }
                        v46 = v12->fn_00525000();
                        if (v46 != 0) {
                        } else {
                            v43 = fn_004037e0(this->fc, this->f30, &loc1872);
                            if (!v43) {
                                goto L004f540c;
                            }
                            v7->fn_005248f0(v43, 0x99);
                            goto L004f541d;
L004f535f:
                            v7->fn_005240e0(v12, 0x99);
                            goto L004f541d;
L004f5375:
                            if (v10 != 5) {
                                goto L004f541d;
                            }
                            if ((unsigned int)v27 > 4) {
                                goto L004f541d;
                            }
                            switch (v27) {
                            case 0:
                                goto L004f538e;
                            case 1:
                                goto L004f53a8;
                            case 2:
                                goto L004f53eb;
                            case 3:
                                goto L004f53fe;
                            case 4:
                                goto L004f540c;
                            }
L004f538e:
                            v7->fn_005242c0(v12, 0x99);
L004f539f:
                            this->f4 = 1;
                            goto L004f541d;
L004f53a8:
                            v46 = v12->fn_00525000();
                            if (v46 != 0) {
                            } else {
                                v46 = fn_004037e0(this->fc, this->f30, &loc1872);
                                if (v46 != 0) {
                                } else {
                                    v7->fn_00524b00(0x99);
                                    goto L004f541d;
                                }
                            }
                        }
                    }
                }
            }
            v7->fn_005248f0(v46, 0x99);
            goto L004f541d;
L004f53eb:
            v7->fn_005240e0(v12, 0x99);
            goto L004f541d;
L004f53fe:
            v7->fn_00524b00(0x99);
            goto L004f541d;
L004f540c:
            v7->fn_005249f0(0x1388, 0x99);
        }
L004f541d:
        v5 = this->f30;
        v49 = loc1868.f0;
        v50 = v49 + 1;
        loc1868.f0 = v50;
        if (v50 < v5->f8) {
            goto L004f4cd4;
        }
    }
    return v5;
}
