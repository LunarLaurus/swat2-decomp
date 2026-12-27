// 0x004240e0 OPEN flags=/O2 size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_004240e0@S2@@QAEHXZ" is 496 bytes, declared 504; DISTANCE order=221 size=8 slots=0 regs_local=23 regs_eval=4 bytes=345
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int unk0; int f4; int unk8[10]; int f30; int fn_004240e0(void); int fn_004242f0(void); };
struct S3 { int unk0[150]; S4 *f258; };
struct S4 { int fn_0047cfa0(int); };
extern unsigned char g_004242d8[];
extern int g_00541b74;
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int __stdcall fn_00503d00(int);
int fn_005275f0(void);
int fn_005275fc(void);

int S2::fn_004240e0(void)
{
    S2 *v0;
    int v1;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S1 loc32;

    v0 = this;
    v1 = this->f4;
    fn_005275fc();
    loc32.f1c = 0;
    ((int (__stdcall *)(int, S1 *, int))g_00541b74)(this->f30, &loc32, 1);
    v3 = loc32.f8;
    if (v3 <= 0) {
        v9 = 0;
        v0 = this;
    } else {
        v4 = g_00541d98;
        v5 = 0;
        v6 = 0;
        for (;;) {
            if (!((int (*)(void))g_00541d94)()) {
                v9 = v5;
            } else {
                v7 = ((int (__stdcall *)(int, int))v4)(0, 0);
                v8 = v7 & 0xff;
                if ((unsigned int)(v8 - 1) > 11) {
                    v9 = v5;
                } else {
                    switch (v8) {
                    case 1:
                    case 2:
                        goto L00424184;
                    case 3:
                    case 4:
                    case 6:
                    case 8:
                    case 9:
                    case 0xb:
                        v9 = v5;
                        goto L00424209;
                    case 5:
                        goto L004241e8;
                    case 7:
                        goto L004241d6;
                    case 0xa:
                        goto L0042427b;
                    case 0xc:
                        goto L0042429b;
                    }
L00424184:
                    if (!((char (__stdcall *)(int, int))v4)(0x45, 0)) {
                        goto L004241d6;
                    }
                    if (((char (__stdcall *)(int, int))v4)(0x16, 0) != 0) {
                        goto L004241cf;
                    }
                    if (((char (__stdcall *)(int, int))v4)(0x17, 0) == 0) {
                        if (((char (__stdcall *)(int, int))v4)(0x2b, 0) != 0) {
                            goto L00424255;
                        }
                        if (v5 != 0) {
                            v9 = v5;
                        } else {
                            v9 = ((char (__stdcall *)(int, int))v4)(0x2c, v5) != 0 ? 4 : 1;
                        }
                    } else {
L004241cf:
                        v9 = 7;
                        goto L00424209;
L004241d6:
                        if (!((char (__stdcall *)(int, int))v4)(1, 0)) {
                            v9 = v5;
                        } else if (v5 != 0) {
                            v9 = v5;
                        } else {
                            goto L00424204;
L004241e8:
                            if (!((char (__stdcall *)(int, int))v4)(1, 0)) {
                                v9 = v5;
                            } else {
                                if (((char (__stdcall *)(int, int))v4)(0x32, 0) != 0) {
                                    goto L0042426e;
                                }
                                if (v5 != 0) {
                                    goto L0042426e;
                                }
L00424204:
                                v9 = 2;
                            }
                        }
                    }
                }
            }
L00424209:
            v6 += 1;
            if (v6 >= v3) {
                break;
            }
            v5 = v9;
        }
    }
    if (v9) {
        fn_00503d00(v9);
    } else {
        v0->fn_004242f0();
    }
L00424231:
    return fn_005275f0();
L00424255:
    if (((char (__stdcall *)(int, int))v4)(0x2c, 0)) {
        fn_00503d00(3);
        goto L00424231;
    }
L0042426e:
    fn_00503d00(0);
    goto L00424231;
L0042427b:
    fn_00503d00(0x25);
    g_005d2fa0->f258->fn_0047cfa0(9);
    goto L00424231;
L0042429b:
    fn_00503d00(0x26);
    g_005d2fa0->f258->fn_0047cfa0(9);
    goto L00424231;
}
