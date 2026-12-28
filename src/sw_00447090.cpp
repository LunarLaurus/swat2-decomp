// 0x00447090 OPEN flags=/O2 /GX size=375
// OPEN: DIFFERENT size differs: the object's function "?fn_00447090@S2@@QAEHXZ" is 400 bytes, declared 375 (if the 25 extra bytes are the file's own static init and exit code, declare behind=25 on the header line); DISTANCE order=78 size=25 slots=0 regs_local=15 regs_eval=3 bytes=301
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; char unk18; unsigned char f19; short unk1a; int f1c; int f20; char unk24; unsigned char f25; short unk26; int f28; int unk2c; int unk30; unsigned char f34; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int unk20; unsigned char f24; char unk25; short unk26; S1 *f28; int f2c; int f30; int f34; unsigned char f38; char unk39; short unk3a; int unk3c; int unk40; int unk44; S3 *f48; S4 *f4c; S5 *f50; S6 *f54; int f58; int f5c; int unk60; int f64; int f68; int unk6c[16]; unsigned char fac; int fn_00447090(void); int fn_00447210(void); int fn_004474f0(int, int); int fn_00447c70(int); int fn_00447ca0(char); int fn_00447cd0(char); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0[87]; S8 *f15c; int unk160[26]; int f1c8; int unk1cc[35]; S9 *f258; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual int vf14(int); };
struct S9 { int fn_0047cfa0(int); };
extern S7 *g_005d2fa0;

int S2::fn_00447090(void)
{
    unsigned char v0;
    int v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S1 *v7;
    S3 *v8;
    int v9;
    S4 *v10;
    int v11;
    S5 *v12;
    int v13;
    S6 *v14;
    int v15;
    S1 *v16;
    unsigned char v17;
    S7 *v18;
    int v19;

    v0 = this->f24;
    this->f30 = 0;
    if ((unsigned char)v0 <= 0) {
        goto L004470c7;
    }
    if (!g_005d2fa0->f1c8) {
        goto L004470c7;
    }
    if (!this->f14) {
        goto L004470c2;
    }
    if (this->f28->f20 != 0) {
        goto L004470c2;
    }
    v1 = 1;
    goto L004470c4;
L004470c2:
    v1 = 0;
L004470c4:
    this->f30 = v1;
L004470c7:
    v2 = this->f38;
    if (v0 != v2) {
        v3 = this->f18;
        this->f24 = v2;
        v4 = v2;
        v5 = v4 * 3;
        v6 = v5 * 5;
        v7 = (S1 *)(v3 + v6 * 4 - 0x3c);
        this->f28 = v7;
        this->f34 = v7->f1c;
L004470f1:
        v8 = this->f48;
        this->f2c = 0;
        if (v8 != 0) {
            v9 = v8->f20;
L00447102:
            if (v9) {
                v8->vf24();
            }
            v10 = this->f4c;
            if (v10 != 0) {
                v11 = v10->f20;
L00447119:
                if (!v11) {
                    goto L00447122;
                }
                v10->vf24();
L00447122:
                v12 = this->f50;
                if (v12 != 0) {
                    v13 = v12->f20;
L00447130:
                    if (!v13) {
                        goto L00447139;
                    }
                    v12->vf24();
L00447139:
                    v14 = this->f54;
                    if (v14 != 0) {
                        v15 = v14->f20;
L00447147:
                        if (!v15) {
                            goto L00447150;
                        }
                        v14->vf24();
L00447150:
                        this->fac = 0;
                        if (!this->f5c) {
                            goto L00447164;
                        }
                        this->f68 = 1;
L00447164:
                        if (!this->f58) {
                            goto L00447170;
                        }
                        this->f64 = 1;
L00447170:
                        v16 = this->f28;
                        this->f58 = v16->f28;
                        v17 = v16->f25;
                        if (!v17) {
                            goto L004471c0;
                        }
                        v18 = g_005d2fa0;
                        v19 = v17;
                        switch (v19) {
                        default:
                            break;
                        case 1:
                        case 3:
                            v18->f258->fn_0047cfa0(0xa);
                            this->fn_00447cd0(this->f28->f25);
L004471c0:
                            if (this->f28->f34 != 0x48) {
                                if (!this->f34) {
                                    this->fn_00447c70(1);
                                    return this->fn_00447ca0(this->f28->f19);
                                }
                                this->f34 = 0;
                                return this->fn_00447210();
                            }
                            this->f34 = 0;
                            return this->fn_004474f0(0, 0);
                        }
                        v18->f15c->vf14(v19);
                        goto L004471c0;
                    }
                    v15 = 0;
                    goto L00447147;
                }
                v13 = 0;
                goto L00447130;
            }
            v11 = 0;
            goto L00447119;
        }
        v9 = 0;
        goto L00447102;
    }
    this->f34 = 0;
    goto L004470f1;
}
