// 0x004749c0 OPEN flags=/O2 /GX size=1608
// OPEN: DIFFERENT size differs: the object's function "?fn_004749c0@S5@@QAEXXZ" is 1520 bytes, declared 1608; DISTANCE order=350 size=88 slots=0 regs_local=28 regs_eval=29 bytes=1199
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
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { S6 *f0; int unk4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; S6 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S6 *fn_00473b70(int, S10 *); int fn_00473c40(S10 *, int, int); int fn_00473d80(int, S10 *); int fn_00474030(S10 *); void fn_004749c0(void); };
struct S6 { int unk0[87]; unsigned char f15c; S7 *fn_00442850(void); S10 *fn_004433c0(void); S10 *fn_00443420(void); int fn_00523c50(S6 *, int, int); int fn_00523f70(int, int, int, int, int); int fn_005242c0(S6 *, int); int fn_00524380(S6 *, int, int, int); int fn_00524600(S6 *, int, int); int fn_005249f0(int, int); int fn_00524b00(int); S6 *fn_00525000(void); };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; S8 *f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; S9 *f14; };
struct S9 { int fn_00523b70(int, int, int); };
struct S10 { int unk0; int f4; int f8; };
struct S11 { int f0; int unk4; };
struct S12 { int unk0[115]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(S6 *); int fn_004b3180(void); int fn_004b3200(void); int fn_004b3270(void); int fn_004b3300(void); int fn_004b3390(void); int fn_004b3680(void); int fn_004b3700(void); };
struct S13 { int f0; };
struct S14 { int unk0[87]; S15 *f15c; };
struct S15 { int unk0[76]; int f130; };
extern S13 *g_00541c28;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S14 *g_005d2fa0;
int fn_00404f40(S6 *, S6 *);
int fn_004a9140(S6 *, int);

void S5::fn_004749c0(void)
{
    S6 *v1;
    S7 *v3;
    S8 *v4;
    S9 *v6;
    S6 *v7;
    S1 *v8;
    int v9;
    int v10;
    int v11;
    S3 *v12;
    S6 *v13;
    S6 *v14;
    S6 *v15;
    S6 *v16;
    S4 *v17;
    S6 *v18;
    S6 *v19;
    int v20;
    int v21;
    S10 *v22;
    int v23;
    int v27;
    S2 loc488;
    S11 loc480;
    S12 loc472;

    v1 = this->f4;
    v16 = (S6 *)(int)((class CGraphicalObject *)v1)->GetProperties();
    loc488.f0 = v16;
    v3 = this->f4->fn_00442850();
    v4 = v3->f14;
    if (!v4) {
        v4 = v3->f10;
L00474a0c:
        v6 = v4->f14;
        if ((int)((class CDataObject *)v16)->GetByteProperty(0x43, 0) != 0) {
            goto L00474f76;
        }
        if ((int)((class CDataObject *)v16)->GetByteProperty(0x41, 0) != 0) {
            goto L00474f76;
        }
        if ((int)v6 >= 0xe9) {
            goto L00474a83;
        }
        if (!(int)((class CDataObject *)v16)->GetByteProperty(0x2c, 0)) {
            goto L00474a83;
        }
        v7 = v1->fn_00525000();
        if (!v7) {
            goto L00474a83;
        }
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v7)->GetProperties())->GetByteProperty(0, 0) == 3) {
            goto L00474a83;
        }
        fn_004a9140(v1, 0xea);
    } else {
        goto L00474a0c;
L00474a83:
        if ((int)v6 < 0xd0) {
            if ((int)((class CDataObject *)v16)->GetByteProperty(0x37, 0) != 0) {
                goto L00474b25;
            }
            if (!this->fn_00473c40(this->f4->fn_004433c0(), 0xa, 0x40)) {
                if (!this->fn_00473c40(this->f4->fn_004433c0(), 0xc, 0x40)) {
                    goto L00474b25;
                }
                v12 = ((S3 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc488, 1, 0xd0, 0);
                this->f4->fn_00523f70(v12->f0, v12->f4, v9, v10, v11);
            } else {
                v8 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc488, 1, 0xd0, 0);
                this->f4->fn_00523f70(v8->f0, v8->f4, v9, v10, v11);
            }
        } else {
L00474b25:
            if ((int)v6 >= 0x8c) {
            } else if (v1->f15c != 0) {
            } else if (g_005d2fa0->f15c->f130 != 0) {
            } else {
                v13 = this->fn_00473b70(1, this->f4->fn_004433c0());
                if (!v13) {
                    goto L00474cfd;
                }
                v14 = (S6 *)(int)((class CGraphicalObject *)v13)->GetProperties();
                if (!(int)((class CDataObject *)v14)->GetByteProperty(0x2f, 0)) {
                    if (fn_00404f40(this->f4, v13) != 0) {
                        goto L00474cfd;
                    }
L00474fe5:
                    this->f20 = g_00541c28->f0 + 0x7530;
L00474ff5:
                    v1->fn_00524600(v13, 0x8c, 0);
                    goto L00474f93;
                }
                if (!(int)((class CDataObject *)v14)->GetByteProperty(0x2b, 0)) {
                    if (!(int)((class CDataObject *)v14)->GetByteProperty(0x1b, 0)) {
                        (&loc472)->fn_004b3270();
                        switch ((&loc472)->fn_004b0d00(this->f4)) {
                        case 1:
                            break;
                        default:
                            goto L00474cf2;
                        case 0:
                            v15 = this->f4;
L00474fb3:
                            if (fn_00404f40(v15, v13) != 0) {
                                goto L00474f93;
                            }
                            v1->fn_005242c0(v13, 0x8c);
                            goto L00474f93;
                        }
                        if ((unsigned int)this->f20 >= (unsigned int)g_00541c28->f0) {
                            goto L00474cf2;
                        }
                        if (fn_00404f40(this->f4, v13) != 0) {
                            goto L00474cf2;
                        }
                        this->f20 = g_00541c28->f0 + 0x7530;
                        goto L00474ff5;
                    }
                    (&loc472)->fn_004b3200();
                    switch ((&loc472)->fn_004b0d00(this->f4)) {
                    case 1:
                        break;
                    case 0:
                        v15 = this->f4;
                        goto L00474fb3;
                    default:
                        goto L00474cf2;
                    }
                    if ((unsigned int)this->f20 >= (unsigned int)g_00541c28->f0) {
                        goto L00474cf2;
                    }
                    if (fn_00404f40(this->f4, v13) != 0) {
                        goto L00474cf2;
                    }
                    this->f20 = g_00541c28->f0 + 0x7530;
                    goto L00474ff5;
                }
                if ((int)((class CDataObject *)v14)->GetByteProperty(0x1b, 0) != 0) {
                    v18 = v13;
                } else {
                    (&loc472)->fn_004b3180();
                    switch ((&loc472)->fn_004b0d00(this->f4)) {
                    case 2:
                        break;
                    case 1:
                        v15 = this->f4;
                        goto L00474fb3;
                    default:
                        goto L00474cf2;
                    case 0:
                        v18 = v13;
                        goto L00474d66;
                    }
                    if ((unsigned int)this->f20 < (unsigned int)g_00541c28->f0) {
                        if (fn_00404f40(this->f4, v13) == 0) {
                            goto L00474fe5;
                        }
                    }
L00474cf2:
L00474cfd:
                    v16 = this->fn_00473b70(1, this->f4->fn_00443420());
                    if (!v16) {
                        goto L00474dd9;
                    }
                    if (!(int)((class CDataObject *)(int)((class CGraphicalObject *)v16)->GetProperties())->GetByteProperty(0x2b, 0)) {
                        v19 = this->f4;
L00474daf:
                        v20 = fn_00404f40(v19, v16);
                        if (v20 != 0) {
                            goto L00474f93;
                        }
                        v1->fn_00524380(v16, v20, 0xa0, 0x8c);
                        goto L00474f93;
                    }
                    (&loc472)->fn_004b3300();
                    switch ((&loc472)->fn_004b0d00(this->f4)) {
                    default:
                        break;
                    case 2:
                        v18 = v16;
                        goto L00474d66;
                    case 1:
                        v17 = ((S4 * (__stdcall *)(int, int))g_00541d18)((int)&loc480, 0x8c);
                        v6->fn_00523b70(v17->f0, v17->f4, v9);
                        goto L00474f93;
                    case 0:
                        v19 = this->f4;
                        goto L00474daf;
                    }
                    goto L00474dd9;
                }
L00474d66:
                v1->fn_00523c50(v18, 0x8c, 0);
                goto L00474f93;
L00474dd9:
                if (this->f4->fn_004433c0()->f8 <= 0) {
                } else {
                    for (v21 = 0; v21 < this->f4->fn_004433c0()->f8; v21 = v21 + 1) {
                        v22 = this->f4->fn_004433c0();
                        v23 = v22->f4;
                        v16 = (S6 *)((int *)v23)[v21];
                        (int)((class CGraphicalObject *)v16)->GetProperties();
                        if ((int)((class CDataObject *)loc488.f0)->GetByteProperty(0, 0) == 1) {
                            if ((int)((class CDataObject *)loc488.f0)->GetByteProperty(0x43, 0)) {
                                if (!(int)((class CDataObject *)loc488.f0)->GetByteProperty(0x41, 0)) {
                                    if (fn_00404f40(this->f4, v16) != 0) {
                                        goto L00474f93;
                                    }
                                    v1->fn_005242c0(v16, 0x8c);
                                    goto L00474f93;
                                }
                            }
                        }
                    }
                }
            }
            (&loc472)->fn_004b3680();
            if ((int)v6 >= 0x78) {
                goto L00474f93;
            }
            if (this->fn_00474030(this->f4->fn_004433c0())) {
                switch ((&loc472)->fn_004b0d00(this->f4)) {
                case 1:
                    break;
                case 0:
                    v27 = 0x78;
                    goto L00474f85;
                default:
                    goto L00474ec4;
                }
                v1->fn_00524b00(0x78);
            } else {
L00474ec4:
                loc472.f1d4 = -1;
                (&loc472)->fn_004b3390();
                if ((int)v6 >= 0x8c) {
                    goto L00474f93;
                }
                if (this->fn_00473d80(1, this->f4->fn_004433c0())) {
                    switch ((&loc472)->fn_004b0d00(this->f4)) {
                    case 1:
                        break;
                    case 0:
                        v1->fn_00524b00(0x8c);
                        goto L00474f93;
                    default:
                        goto L00474f30;
                    }
                    v27 = 0x8c;
                } else {
L00474f30:
                    loc472.f1d4 = -1;
                    (&loc472)->fn_004b3700();
                    if ((int)v6 >= 0xa) {
                        goto L00474f93;
                    }
                    switch ((&loc472)->fn_004b0d00(this->f4)) {
                    case 1:
                        break;
                    case 0:
                        v27 = 0xa;
                        goto L00474f85;
                    default:
                        goto L00474f93;
                    }
                    v1->fn_00524b00(0xa);
                    goto L00474f93;
L00474f76:
                    if ((int)v6 >= 0xe9) {
                        goto L00474f93;
                    }
                    v27 = 0xe9;
                }
L00474f85:
                v1->fn_005249f0(0xea60, v27);
            }
        }
    }
L00474f93:
    ;
}
