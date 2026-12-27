// 0x0040e2d0 OPEN flags=/O2 size=624
// OPEN: DIFFERENT byte 0 (address 0x0040e2d0) differs; DISTANCE order=218 size=0 slots=0 regs_local=12 regs_eval=15 bytes=463
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; void fn_0040e2d0(void); int fn_0040f420(int); };
struct S2 { int f0; int unk4; };
struct S3 { int f0; int unk4; };
struct S4 { int unk0[115]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(int); int fn_004b1db0(void); int fn_004b1e30(void); int fn_004b2010(int); int fn_004b2a70(void); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
int fn_004a9350(int, int, int);
int fn_004a96c0(int, int);
int fn_004a9820(int, int, int);
int fn_004a98c0(int, int);
int fn_004a9a20(int, int);

void S1::fn_0040e2d0(void)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v8;
    int v9;
    int v10;
    int v11;
    S2 loc488;
    S3 loc480;
    S4 loc472;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    ((int (*)(void))v0)();
    v1 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v1)(0x32, 0)) {
        (&loc472)->fn_004b2a70();
        loc472.f1d4 = 2;
        switch ((&loc472)->fn_004b0d00(this->f8)) {
        case 1:
            goto L0040e4ab;
        case 0:
            if (((char (__stdcall *)(int, int))v1)(0, 0) != 1) {
                goto L0040e4df;
            }
            v8 = 1;
            goto L0040e4e1;
        default:
            goto L0040e4fe;
        }
L0040e4ab:
        fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 1, 0xaa, 3));
    } else {
        if (((char (__stdcall *)(int, int))v1)(0, 0) != 1) {
            if (((char (__stdcall *)(int, int))v1)(0, 0) != 0) {
                goto L0040e4fe;
            }
            (&loc472)->fn_004b1e30();
            loc472.f1d4 = 1;
            v4 = (&loc472)->fn_004b2010(this->f8);
            if ((unsigned int)v4 > 4) {
                goto L0040e4fe;
            }
            switch (v4) {
            case 0:
                goto L0040e40e;
            case 1:
                fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xaa, 3));
                goto L0040e4fe;
            case 2:
                fn_004a9a20(this->f8, 0xf5);
                goto L0040e4fe;
            case 3:
                goto L0040e4df;
            case 4:
                v11 = ((int (__stdcall *)(int, int))g_00541d18)((int)&loc488, 0xaa);
                v10 = this->f8;
                fn_004a98c0(v10, v11);
                goto L0040e4fb;
            }
L0040e40e:
            v10 = this->f1c;
            fn_004a9820(this->f8, v10, 0xaa);
            v11 = 0xaa;
        } else {
            (&loc472)->fn_004b1db0();
            loc472.f1d4 = 0;
            v2 = (&loc472)->fn_004b0d00(this->f8);
            if ((unsigned int)v2 > 3) {
                goto L0040e4fe;
            }
            switch (v2) {
            case 0:
                goto L0040e361;
            case 1:
                fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xaa, 3));
                goto L0040e4fe;
            case 2:
                fn_004a9a20(this->f8, 0xf5);
                goto L0040e4fe;
            case 3:
                this->fn_0040f420(1);
                v9 = this->f8;
                v10 = 0xaa;
                v11 = 0x1388;
                goto L0040e4f6;
            }
L0040e361:
            v10 = this->f1c;
            fn_004a9820(this->f8, v10, 0xaa);
            v11 = 0xaa;
            goto L0040e4fb;
L0040e4df:
            v8 = 0;
L0040e4e1:
            this->fn_0040f420(v8);
            v9 = this->f8;
            v10 = 0xaa;
            v11 = 0x1388;
L0040e4f6:
            fn_004a9350(v9, v10, v11);
        }
L0040e4fb:
        ;
    }
L0040e4fe:
    this->f14 = 1;
}
