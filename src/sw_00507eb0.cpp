// 0x00507eb0 OPEN flags=/O2 size=378
// OPEN: DIFFERENT size differs: the object's function "?fn_00507eb0@@YGHPAUS2@@@Z" is 272 bytes, declared 378; DISTANCE order=56 size=106 slots=0 regs_local=6 regs_eval=2 bytes=219
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[114]; int f1c8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
struct S6 { unsigned short f0; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_0057f658;
extern S4 *g_005d2fa0;
int __stdcall fn_0052760e(int);
int fn_005280dc(void);
S6 *__stdcall fn_005280e2(int);
int __stdcall fn_005280e8(int, int);
int __stdcall fn_005280ee(int);

int __stdcall fn_00507eb0(S2 *p1)
{
    int v0;
    S3 *v3;
    S1 *v4;
    int v5;
    S4 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    unsigned short v12;

    fn_005280ee(0xa);
    v0 = -1;
    v3 = p1->f4;
    if (!v3) {
        goto L00508003;
    }
    do {
        v3 = v3->f0;
        v4 = ((S1 * (*)(void))g_00541d94)();
        if (!v4) {
            goto L00507ff8;
        }
        v5 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
        v6 = g_005d2fa0;
        v7 = v5 & 0xff;
        v8 = v6->f1c8;
        if (!v8) {
            goto L00507f49;
        }
        if (!v7) {
            goto L00507f57;
        }
        if (v7 == 8) {
            goto L00507f57;
        }
        if (v7 == 9) {
            goto L00507f57;
        }
        if (v8 != 0) {
            goto L00507ff8;
        }
L00507f49:
        if (v7 == 1) {
            goto L00507f57;
        }
        if (v7 != 0xd) {
            goto L00507ff8;
        }
L00507f57:
        v9 = fn_0052760e((int)&g_0057f658);
        if (v9 != 0) {
            goto L00507ff8;
        }
        if ((unsigned char)((char (__stdcall *)(int, int))g_00541d98)(1, v9) <= 60) {
            goto L00507ff8;
        }
        v10 = v4->f3c;
        if (v10 != -1) {
        } else {
            switch (v7) {
            case 0xd:
                goto L00507f8f;
            case 9:
                goto L00507f96;
            case 8:
                goto L00507f9d;
            default:
                goto L00507ff8;
            }
L00507f8f:
            v10 = 0x66;
            goto L00507fa2;
L00507f96:
            v10 = 0x65;
            goto L00507fa2;
L00507f9d:
            v10 = 0x64;
        }
L00507fa2:
        p1 = (S2 *)1;
        if (!fn_005280e8(v10, (int)&p1)) {
            goto L00507fc1;
        }
        p1 = (S2 *)((int)p1 + 1);
L00507fc1:
        fn_005280e2(v10)->f0 = (short)(int)p1;
        if (v0 != -1) {
            if ((unsigned short)(short)(int)p1 <= (unsigned short)v12) {
                goto L00507ff8;
            }
            v0 = v10;
        } else {
            v0 = v10;
        }
        v12 = (short)(int)p1;
L00507ff8:
        ;
    } while (v3 != 0);
L00508003:
    fn_005280dc();
    return v0;
}
