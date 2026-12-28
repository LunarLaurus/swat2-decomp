// 0x00447210 OPEN flags=/O2 /GX size=708
// OPEN: DIFFERENT size differs: the object's function "?fn_00447210@S1@@QAEDXZ" is 768 bytes, declared 708 (if the 60 extra bytes are the file's own static init and exit code, declare behind=60 on the header line); DISTANCE order=201 size=60 slots=1 regs_local=21 regs_eval=20 bytes=606
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; unsigned char f24; char unk25; short unk26; S2 *f28; int unk2c; int f30; int unk34; char unk38; unsigned char f39; short unk3a; int unk3c; int unk40; int unk44; S5 *f48; S6 *f4c; S4 *f50; S7 *f54; int unk58; int f5c; int f60; int unk64; int unk68; int f6c; int f70; int unk74; int f78; int f7c; int unk80[11]; unsigned char fac; int fn_00446dc0(int, int, int, int, int); int fn_00447050(char, int, int); char fn_00447210(void); int fn_004474f0(char, int); int fn_00447780(int, int); int fn_00447c70(char); int fn_00447ca0(int); };
struct S2 { int unk0; int unk4; int f8; int fc; int unk10; int f14; unsigned char f18; char unk19; short unk1a; int unk1c; int f20; unsigned char f24; char unk25; short unk26; int unk28; int unk2c; int unk30; unsigned char f34; char unk35; short unk36; S8 *f38; };
struct S3 { int unk0[114]; int f1c8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[99]; int f1b0; int f1b4; int f1b8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S8 { unsigned char f0; char unk1; short unk2; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; unsigned char f14; char unk15; short unk16; int unk18; int unk1c; unsigned char f20; };
extern unsigned char g_004474d4[];
extern S3 *g_005d2fa0;
int fn_0046cac0(void);
int fn_0046d200(void);
int fn_0046d850(void);
int fn_0046ebf0(void);

char S1::fn_00447210(void)
{
    S2 *v0;
    unsigned char v1;
    int v2;
    S2 *v4;
    int v5;
    S3 *v6;
    int v7;
    int v9;
    int v10;
    int v11;
    int v12;
    S4 *v13;
    S4 *v14;
    int v15;
    int v16;
    unsigned char v17;

    v0 = this->f28;
    this->f6c = 1;
    this->f60 |= v0->f24;
    v1 = this->f39;
    v2 = v0->f20;
    if (v1 == this->f24 == 0) {
        v0->f20 = 1;
    }
    this->f39 = this->f24;
    if (this->f28->f34 != 0x48) {
        goto L00447266;
    }
    return this->fn_004474f0(v1 == this->f24, 1);
L00447266:
    v11 = this->f14;
    this->f5c = 0;
    this->fn_00447ca0(0);
    this->fn_00447c70(!this->f28->f18);
    v4 = this->f28;
    v5 = v4->f8;
    if (!v5) {
        goto L0044736b;
    }
    if (!v4->fc) {
        goto L0044736b;
    }
    v6 = g_005d2fa0;
    if (!(v1 == this->f24)) {
        goto L004472e7;
    }
    if (v11 != 0) {
        goto L004472e7;
    }
    if (v6->f1c8) {
        this->fn_00446dc0(this->f70, 0x3665, 1, 1, 1);
        v7 = this->f70;
        v5 = this->f28->f8;
        v9 = 1;
        v10 = 1;
    } else {
L004472e7:
        if (!this->f30) {
            goto L0044732f;
        }
        if (!v6->f1c8) {
            goto L0044732f;
        }
        this->fn_00446dc0(this->f70, 0x3666, 1, 1, 1);
        this->fn_00446dc0(this->f70, this->f28->f8, 1, 1, 0);
        this->f30 = 0;
        goto L0044736b;
L0044732f:
        switch (v4->f14) {
        case 3:
            break;
        case 2:
            goto L0044734c;
        default:
            goto L00447359;
        }
        v7 = this->f7c;
        v9 = 1;
        v10 = 0;
        v11 = 1;
        goto L00447364;
L0044734c:
        v7 = this->f78;
        v9 = 1;
        v10 = 0;
        v11 = 1;
        goto L00447364;
L00447359:
        v7 = this->f70;
        v9 = 1;
        v10 = 0;
        v11 = 0;
    }
L00447364:
    this->fn_00446dc0(v7, v5, v9, v10, v11);
L0044736b:
    if ((unsigned int)(this->f28->f34 - 0x41) > 25) {
        v17 = (char)(int)this->f28;
    } else {
        switch (this->f28->f34) {
        case 0x41:
            goto L004473a6;
        case 0x42:
            goto L0044740d;
        case 0x43:
            goto L0044743b;
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
            v17 = (char)(int)this->f28;
            goto L004474b6;
        case 0x54:
            goto L00447495;
        case 0x5a:
            break;
        }
        return this->fn_00447050(this->f28->f38->f0, this->f28->f38->f4, 0);
L004473a6:
        this->f48->f1b0 = this->f28->f38->f8;
        this->f48->f1b4 = this->f28->f38->f14;
        this->f48->f1b8 = this->f28->f38->f20;
        if (this->fac != 0) {
            v17 = this->fac;
        } else {
            if (this->f48 == 0) {
                v16 = 0;
            } else {
                v16 = this->f48->f20;
            }
            if (v16 != 0) {
                v17 = (char)v16;
            } else {
                return fn_0046cac0();
L0044740d:
                if (this->fac != 0) {
                    v17 = this->fac;
                } else {
                    if (this->f4c == 0) {
                        v15 = 0;
                    } else {
                        v15 = this->f4c->f20;
                    }
                    if (v15 != 0) {
                        v17 = (char)v15;
                    } else {
                        return fn_0046d200();
L0044743b:
                        if (this->fac != 0) {
                            goto L00447469;
                        }
                        if (!v2) {
                            goto L00447471;
                        }
                        if (this->f50 != 0) {
                            goto L00447458;
                        }
                        v13 = 0;
                        goto L0044745b;
L00447458:
                        v13 = this->f50->f20;
L0044745b:
                        if (v13 == 0) {
                            return fn_0046d850();
                        }
L00447469:
                        if (v2 != 0) {
                            v17 = (char)v2;
                        } else {
L00447471:
                            if (!this->f50) {
                                v14 = this->f50;
                            } else {
                                v14 = this->f50->f20;
                            }
                            if (v14 != 0) {
                                v17 = (char)(int)v14;
                            } else {
                                return this->fn_00447780(0x433, 0xab);
L00447495:
                                if (this->fac != 0) {
                                    v17 = this->fac;
                                } else {
                                    if (this->f54 != 0) {
                                        goto L004474aa;
                                    }
                                    v12 = 0;
                                    goto L004474ad;
L004474aa:
                                    v12 = this->f54->f20;
L004474ad:
                                    if (v12 != 0) {
                                        v17 = (char)v12;
                                    } else {
                                        v17 = (char)fn_0046ebf0();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L004474b6:
    return v17;
}
