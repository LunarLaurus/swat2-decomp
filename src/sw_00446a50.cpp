// 0x00446a50 OPEN flags=/O2 /GX size=442
// OPEN: DIFFERENT size differs: the object's function "?fn_00446a50@S3@@QAEXH@Z" is 528 bytes, declared 442 (if the 86 extra bytes are the file's own static init and exit code, declare behind=86 on the header line); DISTANCE order=125 size=86 slots=0 regs_local=19 regs_eval=15 bytes=267
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; unsigned char f4; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; int unk10; int unk14; int f18; unsigned char f1c; char unk1d; short unk1e; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int f3c; void fn_00446a50(int); };
struct S4 { int f0; int unk4[63]; };
extern int g_00541930;
extern int g_005762a8;
extern int g_005762b4;
extern int g_005762c4;
extern int g_005762d0;
extern int g_00576388;
extern int g_005763c8;
extern int g_005763d8;
int __stdcall fn_005279a4(S4 *);
int __stdcall fn_005279aa(int, int);
extern "C" __declspec(dllimport) int sprintf(S4 *, int, char);

void S3::fn_00446a50(int p1)
{
    unsigned char v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S4 loc512;
    S4 loc256;

    sprintf(&loc256, (int)&g_005763d8, this->fc);
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc256, (int)&g_005763c8, this->f3c);
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    v0 = this->f1c;
    v1 = v0;
    v2 = this->f20;
    v3 = v1 & 0xff;
    v0 = (char)v3;
    sprintf(&loc512, (int)&g_005762d0, v3);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    if (v3 > 0) {
        v4 = (S1 *)(v2 + 4);
        for (;;) {
            fn_005279aa((int)&g_00576388, 2);
            sprintf(&loc512, (int)&g_005762c4, v4->f4);
            fn_005279a4(&loc512);
            fn_005279aa((int)&g_00576388, 2);
            sprintf(&loc512, (int)&g_005762b4, *(char *)((char *)v4 - 4));
            fn_005279a4(&loc512);
            fn_005279aa((int)&g_00576388, 2);
            sprintf(&loc512, (int)&g_005762a8, v4->f0);
            fn_005279a4(&loc512);
            fn_005279aa((int)&g_00576388, 2);
            v5 = v0;
            v6 = v5 - 1;
            v0 = (char)v6;
            if (v6 == 0) {
                break;
            }
            v4 = (S1 *)((int)v4 + 0xc);
        }
    }
    v7 = 0;
    for (v8 = 0; v8 < this->fc; v8 = v8 + 1, v7 = v7 + 0x3c) {
        ((int (__stdcall *)(int))((S2 *)*(int *)(this->f18 + v7))->f8)(p1);
    }
}
