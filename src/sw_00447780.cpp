// 0x00447780 OPEN flags=/O2 /GX size=1024
// OPEN: DIFFERENT size differs: the object's function "?fn_00447780@S1@@QAEHHH@Z" is 960 bytes, declared 1024; DISTANCE order=437 size=64 slots=0 regs_local=14 regs_eval=22 bytes=798
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0[10]; S2 *f28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; S4 *f48; S6 *f4c; S7 *f50; S8 *f54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; int f70; int f74; int unk78[13]; unsigned char fac; int fn_00446dc0(int, int, int, int, int); int fn_00447050(int, int, int); int fn_00447780(int, int); int fn_00447b80(int); int fn_00447ba0(void); int fn_00447bf0(void); int fn_00447c30(void); };
struct S2 { int unk0[13]; unsigned char f34; char unk35; short unk36; S3 *f38; };
struct S3 { unsigned char f0; char unk1; short unk2; int f4; int unk8; unsigned char fc; char unkd; short unke; int f10; int unk14; unsigned char f18; char unk19; short unk1a; int f1c; int unk20; unsigned char f24; char unk25; short unk26; int f28; int unk2c; unsigned char f30; char unk31; short unk32; int f34; int unk38; unsigned char f3c; char unk3d; short unk3e; int f40; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4[107]; int f1b0; int f1b4; int f1b8; };
struct S5 { int unk0[58]; S9 *fe8; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern unsigned char g_00447aec[];
S5 *fn_005027a0(void);
extern "C" __declspec(dllimport) int InvalidateRect(int);

int S1::fn_00447780(int p1, int p2)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;
    S3 *v3;
    S2 *v4;
    S3 *v5;
    S2 *v6;
    S3 *v7;
    S2 *v8;
    S3 *v9;
    S2 *v10;
    S3 *v11;
    S2 *v12;
    S3 *v13;
    S2 *v14;
    S3 *v15;
    S2 *v16;
    S3 *v17;
    S2 *v18;
    S3 *v19;
    S4 *v20;
    S2 *v21;
    S3 *v22;
    S2 *v23;
    S3 *v24;
    S2 *v25;
    S3 *v26;
    S2 *v27;
    S3 *v28;
    S2 *v29;
    S3 *v30;
    int v31;
    int v32;

    if ((unsigned int)(p2 - 0xa9) > 75) {
        goto L00447aa2;
    }
    switch (p2) {
    case 0xa9:
        break;
    case 0xaa:
        this->f4c->vf24();
        if ((unsigned int)(p1 - 2) > 3) {
            goto L00447aa2;
        }
        switch (p1) {
        case 2:
            goto L00447926;
        case 3:
            this->fac = 1;
            this->fn_00447b80(0x3699);
            v18 = this->f28;
            v19 = v18->f38;
            p1 = v19->f18;
            v31 = v19->f1c;
            v32 = 1;
            goto L00447aa6;
        case 4:
            this->fac = 1;
            this->fn_00447c30();
L004478e6:
            v23 = this->f28;
            v24 = v23->f38;
            p1 = v24->fc;
            v31 = v24->f10;
            v32 = 0;
            goto L00447aa6;
        case 5:
            break;
        }
        this->fac = 1;
        this->fn_00447bf0();
        v16 = this->f28;
        v17 = v16->f38;
        p1 = v17->f0;
        v31 = v17->f4;
        v32 = 0;
        goto L00447aa6;
    case 0xab:
        this->f50->vf24();
        if (p1 == 3) {
            this->fac = 1;
            this->fn_00447b80(0x3699);
            v14 = this->f28;
            v15 = v14->f38;
            p1 = v15->fc;
            v31 = v15->f10;
            v32 = 1;
            goto L00447aa6;
        }
        if (p1 != 0x433) {
            goto L00447aa2;
        }
        if (this->f28->f34 != 0x48) {
            goto L004479a4;
        }
        this->fn_00446dc0(this->f74, 0x369a, 1, 1, 1);
        this->fn_00446dc0(this->f70, 0x3668, 1, 1, 0);
L004479a4:
        v12 = this->f28;
        v13 = v12->f38;
        p1 = v13->f0;
        v31 = v13->f4;
        v32 = 0;
        goto L00447aa6;
    case 0xac:
    case 0xad:
    case 0xae:
    case 0xaf:
    case 0xb0:
    case 0xb1:
    case 0xb2:
    case 0xb3:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xb8:
    case 0xb9:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xc6:
    case 0xc7:
    case 0xc8:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
        goto L00447aa2;
    case 0xf4:
        this->f54->vf24();
        if ((unsigned int)(p1 - 2) > 9) {
            goto L00447aa2;
        }
        switch (p1) {
        case 2:
            v10 = this->f28;
            v11 = v10->f38;
            p1 = v11->f3c;
            v31 = v11->f40;
            v32 = 0;
            goto L00447aa6;
        case 3:
            v8 = this->f28;
            this->fac = 1;
            v9 = v8->f38;
            p1 = v9->f30;
            v31 = v9->f34;
            v32 = 1;
            goto L00447aa6;
        case 4:
        case 5:
        case 6:
        case 7:
            goto L00447aa2;
        case 8:
            break;
        case 9:
            v4 = this->f28;
            this->fac = 1;
            v5 = v4->f38;
            p1 = v5->f18;
            v31 = v5->f1c;
            v32 = 1;
            goto L00447aa6;
        case 0xa:
            v2 = this->f28;
            this->fac = 1;
            v3 = v2->f38;
            p1 = v3->fc;
            v31 = v3->f10;
            v32 = 1;
            goto L00447aa6;
        case 0xb:
            v0 = this->f28;
            this->fac = 1;
            v1 = v0->f38;
            p1 = v1->f24;
            v31 = v1->f28;
            v32 = 1;
            goto L00447aa6;
        }
        v6 = this->f28;
        this->fac = 1;
        v7 = v6->f38;
        p1 = v7->f0;
        v31 = v7->f4;
        v32 = 1;
        goto L00447aa6;
    }
    this->f48->vf24();
    if ((unsigned int)(p1 - 2) > 3) {
        goto L00447aa2;
    }
    switch (p1) {
    case 2:
        goto L00447926;
    case 3:
        this->fac = 1;
        this->fn_00447b80(0x3699);
        v29 = this->f28;
        v30 = v29->f38;
        p1 = v30->f24;
        v31 = v30->f28;
        v32 = 1;
        goto L00447aa6;
    case 4:
        this->fac = 1;
        this->fn_00447ba0();
        v27 = this->f28;
        v28 = v27->f38;
        p1 = v28->f30;
        v31 = v28->f34;
        v32 = 0;
        goto L00447aa6;
    case 5:
        break;
    }
    v20 = this->f48;
    this->fac = 1;
    if (!v20->f1b0) {
        if (!v20->f1b4) {
            if (!v20->f1b8) {
                goto L00447aa2;
            }
            this->fn_00447b80(0x368f);
            v25 = this->f28;
            v26 = v25->f38;
            p1 = v26->f18;
            v31 = v26->f1c;
            v32 = 0;
            goto L00447aa6;
        }
        this->fn_00447b80(0x368d);
        goto L004478e6;
    }
    this->fn_00447b80(0x3691);
    v21 = this->f28;
    v22 = v21->f38;
    p1 = v22->f0;
    v31 = v22->f4;
    v32 = 0;
    goto L00447aa6;
L00447926:
    this->fn_00446dc0(this->f74, 0x369a, 1, 1, 1);
    return this->fn_00446dc0(this->f70, 0x3668, 1, 1, 0);
L00447aa2:
    v31 = p1;
    v32 = 0;
L00447aa6:
    this->fn_00447050(p1, v31, v32);
    return InvalidateRect(fn_005027a0()->fe8->f20);
}
