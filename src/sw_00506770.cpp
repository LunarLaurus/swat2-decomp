// 0x00506770 OPEN flags=/O2 /GX size=1541
// OPEN: DIFFERENT size differs: the object's function "?fn_00506770@S1@@QAEHH@Z" is 1392 bytes, declared 1541; DISTANCE order=45 size=149 slots=0 regs_local=2 regs_eval=0 bytes=949
typedef struct S1 S1;
typedef struct S2 S2;
class CAtomServer;
class CDataManager;
class __declspec(dllimport) CAtomServer { public: void SetResourceTable(char * *, int); };
class __declspec(dllimport) CDataManager { public: void SetStringTable(char * *, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[101]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int f1c8; int unk1cc[35]; int f258; int unk25c; int unk260; int unk264; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; int f294; int f298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; int f2c8; int unk2cc[89]; int f430; int f434; int f438; int f43c; int f440; int f444; int f448; int f44c; int f450; int f454; int f458; int f45c; int unk460; int unk464; int unk468; int unk46c; int unk470; int f474; int f478; int f47c; int f480; int f484; int f488; int f48c; int f490; int f494; int f498; int f49c; int f4a0; int f4a4; int f4a8; int f4ac; int f4b0; int f4b4; int f4b8; int f4bc; int unk4c0; int f4c4; int unk4c8; int f4cc; int f4d0; int f4d4; int f4d8; int f4dc; int f4e0; int f4e4; int f4e8; int f4ec; int f4f0; int f4f4; int f4f8; int f4fc; int f500; int f504; int f508; int f50c; int f510; int f514; int f518; int f51c; int f520; int f524; int f528; int f52c; int f530; int f534; int f538; int f53c; int f540; int f544; int f548; int unk54c; int unk550; unsigned char f554; char unk555; short unk556; int f558; int f55c; int f560; int f564; int f568; int f56c; int f570; int f574; unsigned char f578; int fn_00506770(int); };
struct S2 { int fn_0045a740(void); int fn_004704d0(int); int fn_0047ce60(void); int fn_004d1330(int); int fn_004d13c0(int); int fn_004d1440(int); int fn_0051abf0(void); };
extern int g_00541c40;
extern int g_00572a44;
extern int g_0057799c;
extern int g_00585abc;
extern int g_00585ae0;
extern int g_005c95e0;
extern int g_005c9af0;
extern int g_005cad88;
extern int g_005cad90;
extern int g_005cad98;
extern int g_005cada0;
extern int g_005cada8;
extern int g_005cadb0;
extern int g_005cadb8;
extern int g_005cadbc;
extern int g_005cadc0;
extern int g_005cadc4;
extern int g_005cadc8;
extern int g_005cadcc;
extern int g_005cadd0;
extern int g_005cadd4;
extern int g_005cadd8;
extern int g_005caddc;
extern int g_005cade4;
extern int g_005cadec;
extern int g_005cadf4;
extern int g_005cadfc;
extern int g_005cae04;
extern int g_005cae08;
extern int g_005cae0c;
extern int g_005cae10;
extern int g_005cae14;
extern int g_005cae18;
extern int g_005cae1c;
extern int g_005cae20;
extern int g_005cae24;
extern int g_005d23c4;
S2 *fn_005272b0(int);
int fn_005277f4(void);
extern "C" __declspec(dllimport) int timeGetTime(void);

int S1::fn_00506770(int p1)
{
    S2 *v0;
    int v1;
    S2 *v2;
    int v3;
    S2 *v4;
    int v5;
    S2 *v6;
    int v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    int v11;
    int v12;

    this->f438 = -1;
    this->f434 = 0;
    this->f450 = 0;
    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = v0->fn_004d1330(0x14);
    } else {
        v1 = 0;
    }
    this->f454 = v1;
    v2 = fn_005272b0(0x18);
    if (v2) {
        v3 = v2->fn_004d13c0(0x14);
    } else {
        v3 = 0;
    }
    this->f458 = v3;
    v4 = fn_005272b0(0x18);
    if (v4) {
        v5 = v4->fn_004d1440(0x14);
    } else {
        v5 = 0;
    }
    this->f45c = v5;
    v6 = fn_005272b0(0x74);
    if (v6) {
        v7 = v6->fn_0047ce60();
    } else {
        v7 = 0;
    }
    this->f258 = v7;
    this->f574 = 0;
    this->f554 = 0;
    this->f4b0 = 0;
    this->f4ac = 0;
    this->f444 = 0;
    this->f448 = 0;
    this->f44c = 0;
    this->f430 = 0;
    this->f4d0 = 0;
    this->f4cc = 0;
    this->f578 = 0;
    v8 = fn_005272b0(0x10);
    if (v8) {
        v8->fn_004704d0(0xa);
    }
    v9 = fn_005272b0(0x20);
    if (v9) {
        v9->fn_0045a740();
    }
    v10 = fn_005272b0(0x20);
    if (v10) {
        v10->fn_0051abf0();
    }
    this->f20 = 0;
    fn_005277f4();
    if (p1) {
        ((class CAtomServer *)((int)this + 0x48))->SetResourceTable((char * *)(int)&g_005c95e0, 0x144);
        ((class CDataManager *)((int)this + 0x90))->SetStringTable((char * *)(int)&g_005c9af0, 0xda);
        v11 = g_00541c40;
        this->f4b8 = ((int (__stdcall *)(int, int, int))v11)((int)&g_00572a44, (int)&g_0057799c, 0xc);
        this->f4c4 = 1;
        this->f1c8 = 1;
        this->f1b8 = 0;
        this->f43c = 0;
        this->f440 = 0;
        this->f474 = 2;
        this->f4bc = 0x3a980;
        this->f268 = 0;
        this->f26c = 0;
        this->f270 = 0;
        this->f274 = 0;
        this->f278 = 0;
        this->f27c = 0;
        this->f280 = 0;
        this->f284 = 0;
        this->f288 = 0;
        this->f28c = 0;
        this->f290 = 0;
        this->f294 = 0;
        this->f298 = 0;
        this->f29c = 0;
        this->f2a0 = 0;
        this->f2a4 = 0;
        this->f2a8 = 0;
        this->f2ac = 0;
        this->f2b0 = 0;
        this->f2b4 = 0;
        this->f2b8 = 0;
        this->f2bc = 0;
        this->f2c0 = 0;
        this->f2c4 = 0;
        this->f2c8 = 0;
        this->f478 = 0;
        this->f47c = 0;
        this->f480 = 0;
        this->f484 = 0;
        this->f488 = 0;
        this->f48c = 0;
        this->f490 = 0;
        this->f494 = 0;
        this->f498 = 0;
        this->f49c = 0;
        this->f4a0 = 0;
        this->f4a4 = 0;
        this->f4a8 = 0;
        this->f4b4 = 0;
        this->f4d4 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae24, 0);
        this->f4d8 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae20, 0);
        this->f4dc = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae1c, 0);
        this->f4e0 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae18, 0);
        this->f4e4 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae14, 0);
        this->f4e8 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae10, 0);
        this->f4ec = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae0c, 0);
        this->f4f0 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae08, 0);
        this->f4f4 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cae04, 0);
        this->f4f8 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadfc, 0);
        this->f4fc = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadf4, 0);
        this->f500 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadec, 0);
        this->f504 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cade4, 0);
        this->f508 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005caddc, 0);
        this->f50c = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_00585ae0, 0);
        this->f510 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadd8, 0);
        this->f514 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadd4, 0);
        this->f518 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadd0, 0);
        this->f51c = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadcc, 0);
        this->f520 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadc8, 0);
        this->f524 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadc4, 0);
        this->f528 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadc0, 0);
        this->f52c = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadbc, 0);
        this->f530 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadb8, 0);
        this->f534 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cadb0, 0);
        this->f538 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cada8, 0);
        this->f53c = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cada0, 0);
        this->f540 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cad98, 0);
        this->f544 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cad90, 0);
        this->f548 = ((int (*)(int, int, int))v11)((int)&g_00585abc, (int)&g_005cad88, 0);
        g_005d23c4 = 0;
        this->f558 = 0;
        this->f55c = 0;
    }
    v12 = timeGetTime();
    this->f560 = v12;
    this->f564 = 0xa;
    this->f568 = 2;
    this->f56c = 0;
    this->f570 = 0;
    return v12;
}
