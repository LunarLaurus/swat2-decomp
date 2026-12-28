// 0x00445130 OPEN flags=/O2 /GX size=1196
// OPEN: DIFFERENT size differs: the object's function "?fn_00445130@S2@@QAEXH@Z" is 1456 bytes, declared 1196 (if the 260 extra bytes are the file's own static init and exit code, declare behind=260 on the header line); DISTANCE order=280 size=260 slots=17 regs_local=24 regs_eval=27 bytes=719
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; unsigned char f4; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int f8; int fc; int f10; int unk14; unsigned char f18; unsigned char f19; short unk1a; int f1c; int unk20; unsigned char f24; unsigned char f25; short unk26; int f28; unsigned char f2c; char unk2d; short unk2e; int f30; unsigned char f34; char unk35; short unk36; int f38; void fn_00445130(int); };
struct S3 { int f0; int unk4[63]; };
extern unsigned char g_004455dc[];
extern int g_00541930;
extern int g_0057627c;
extern int g_0057628c;
extern int g_0057629c;
extern int g_005762a8;
extern int g_005762b4;
extern int g_005762c4;
extern int g_005762d0;
extern int g_005762e0;
extern int g_005762f0;
extern int g_005762fc;
extern int g_00576308;
extern int g_00576318;
extern int g_00576330;
extern int g_00576348;
extern int g_00576350;
extern int g_00576358;
extern int g_00576364;
extern int g_00576370;
extern int g_0057637c;
extern int g_00576388;
int __stdcall fn_005279a4(S3 *);
int __stdcall fn_005279aa(int, int);
extern "C" __declspec(dllimport) int sprintf(S3 *, int, char);

void S2::fn_00445130(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    unsigned char v4;
    int v5;
    int v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    unsigned char v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S3 loc512;
    S3 loc256;

L00445130:
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_0057637c, this->f4);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_00576370, this->f8);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_00576364, this->fc);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_00576358, this->f10);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    if (this->f18 != 0) {
        v0 = (int)&g_00576350;
        goto L0044521e;
    }
L00445219:
    v0 = (int)&g_00576348;
L0044521e:
    sprintf(&loc512, (int)&g_00576330, v0);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    if (this->f19 != 0) {
        v1 = (int)&g_00576350;
        goto L00445259;
    }
L00445254:
    v1 = (int)&g_00576348;
L00445259:
    sprintf(&loc512, (int)&g_00576318, v1);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    if (this->f1c != 0) {
        v2 = (int)&g_00576350;
        goto L00445294;
    }
L0044528f:
    v2 = (int)&g_00576348;
L00445294:
    sprintf(&loc512, (int)&g_00576308, v2);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_005762fc, this->f24);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_005762f0, this->f25);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    if (this->f28 != 0) {
        v3 = (int)&g_00576350;
        goto L0044532d;
    }
L00445328:
    v3 = (int)&g_00576348;
L0044532d:
    sprintf(&loc512, (int)&g_005762e0, v3);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    v4 = this->f2c;
    v5 = v4;
    v6 = this->f30;
    v7 = v5 & 0xff;
    v4 = (char)v7;
    sprintf(&loc256, (int)&g_005762d0, v7);
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    if (v7 <= 0) {
        goto L00445476;
    }
L004453ab:
    v4 = v4;
    v8 = (S1 *)(v6 + 4);
L004453ba:
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc256, (int)&g_005762c4, v8->f4);
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc256, (int)&g_005762b4, *(char *)((char *)v8 - 4));
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc256, (int)&g_005762a8, v8->f0);
    fn_005279a4(&loc256);
    fn_005279aa((int)&g_00576388, 2);
    v9 = v4;
    v10 = v9 - 1;
    v4 = (char)v10;
    if (v10 != 0) {
        v8 = (S1 *)((int)v8 + 0xc);
        goto L004453ba;
    }
L00445476:
    sprintf(&loc512, (int)&g_0057629c, this->f34);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    v4 = 0;
    v11 = this->f34;
    if ((unsigned int)(v11 - 0x41) > 25) {
        goto L004454e7;
    }
L004454b7:
    switch (v11) {
    case 0x41:
        goto L004454cd;
    case 0x42:
        goto L004454d4;
    case 0x43:
    case 0x48:
        goto L004454db;
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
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
        goto L004454e7;
    case 0x54:
        goto L004454e2;
    case 0x5a:
        goto L004454c6;
    }
L004454c6:
    v4 = 1;
    goto L004454e7;
L004454cd:
    v4 = 5;
    goto L004454e7;
L004454d4:
    v4 = 3;
    goto L004454e7;
L004454db:
    v4 = 2;
    goto L004454e7;
L004454e2:
    v4 = 6;
L004454e7:
    v12 = v4;
    v13 = v12 & 0xff;
    if (v13 <= 0) {
        goto L004455b2;
    }
L004454f6:
    v4 = (char)v13;
    v14 = 0;
L004454fc:
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_005762b4, ((char *)v14)[this->f38]);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    sprintf(&loc512, (int)&g_0057628c, *(int *)((char *)(v14 + this->f38) + 4));
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    sprintf(&loc512, (int)&g_0057627c, ((char *)v14)[this->f38 + 8]);
    fn_005279a4(&loc512);
    fn_005279aa((int)&g_00576388, 2);
    v15 = v4;
    v16 = v15 - 1;
    v4 = (char)v16;
    if (v16 != 0) {
        v14 += 0xc;
        goto L004454fc;
    }
L004455b2:
    return;
}
