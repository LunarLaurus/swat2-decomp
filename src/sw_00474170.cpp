// 0x00474170 OPEN flags=/O2 size=1460
// OPEN: DIFFERENT size differs: the object's function "?fn_00474170@S3@@QAEXXZ" is 1456 bytes, declared 1460; DISTANCE order=435 size=4 slots=3 regs_local=25 regs_eval=1 bytes=1101
// OPEN: tried: Reddington draft or search.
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
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; S4 *f4; int fn_00473b70(int, int); int fn_00473d80(int, int); int fn_00473e60(int); int fn_00473f40(int); void fn_00474170(void); };
struct S4 { int unk0[87]; unsigned char f15c; S5 *fn_00442850(void); int fn_004433c0(void); int fn_00523b70(int, int, int); int fn_00523c50(int, int, int); int fn_00523f70(int, int, int, int, int); int fn_00524320(int, int, int); int fn_00524380(int, int, int, int); int fn_005246d0(int); int fn_005249f0(int, int); int fn_00524b00(int); int fn_00524d60(int, int); };
struct S5 { int unk0; int unk4; int unk8; int unkc; S6 *f10; S6 *f14; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S7 { int f0; int unk4; };
struct S8 { int unk0[115]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(S4 *); int fn_004b1150(void); int fn_004b11f0(void); int fn_004b12c0(void); int fn_004b1330(void); int fn_004b13a0(void); int fn_004b1410(void); int fn_004b1490(void); int fn_004b16a0(void); };
struct S9 { int unk0[87]; S10 *f15c; };
struct S10 { int unk0[76]; int f130; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern S9 *g_005d2fa0;
int fn_004029e0(int, int);
int fn_00402a60(int, int);

void S3::fn_00474170(void)
{
    S4 *v0;
    int v1;
    int v2;
    S5 *v3;
    S6 *v4;
    S6 *v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    S2 *v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    S1 *v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    S7 loc488;
    S7 loc480;
    S8 loc472;

L00474170:
    v0 = this->f4;
    v1 = ((int (*)(void))g_00541d94)();
    v2 = v1;
    v3 = this->f4->fn_00442850();
    v4 = v3->f14;
    if (!v4) {
        goto L004741b5;
    }
L004741b1:
    v5 = v4;
    goto L004741b8;
L004741b5:
    v5 = v3->f10;
L004741b8:
    v6 = g_00541d98;
    v7 = v5->f14;
    if (((char (__stdcall *)(int, int))v6)(0x43, 0) != 0) {
        goto L004746bd;
    }
L004741d5:
    if (((char (__stdcall *)(int, int))v6)(0x41, 0) != 0) {
        goto L004746bd;
    }
L004741e5:
    (&loc472)->fn_004b1150();
    if (v7 >= 0x82) {
        goto L004746d8;
    }
L00474208:
    if (v0->f15c != 0) {
        goto L004746d8;
    }
L00474216:
    if (g_005d2fa0->f15c->f130 != 0) {
        goto L004746d8;
    }
L00474230:
    if (!fn_004029e0(v1, 0)) {
        v10 = v1;
        goto L004742d0;
    }
L00474243:
    v8 = this->fn_00473b70(0, this->f4->fn_004433c0());
    if (!v8) {
        goto L004742cc;
    }
L0047425b:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v6)(0x16, 0) != 0) {
        goto L004742cc;
    }
L0047426f:
    if (((char (__stdcall *)(int, int))v6)(0x18, 0) != 0) {
        goto L004742cc;
    }
L0047427d:
    v9 = (&loc472)->fn_004b0d00(this->f4);
    if ((unsigned int)v9 > 4) {
        goto L004742cc;
    }
L0047428f:
    switch (v9) {
    case 0:
        v25 = v8;
        goto L0047438d;
    case 1:
        goto L00474296;
    case 2:
        goto L004743cd;
    case 3:
        goto L004742ac;
    case 4:
        goto L004742ba;
    }
L00474296:
    v0->fn_00524380(v8, 0, 0x10, 0x82);
    goto L004746d8;
L004742ac:
    v22 = (int)&loc488;
    v23 = 0x82;
    goto L004743e5;
L004742ba:
    v13 = (int)&loc480;
    v14 = v8;
    v15 = 0;
    v16 = 0x82;
    v17 = 0;
    goto L0047440e;
L004742cc:
    v10 = v2;
L004742d0:
    (&loc472)->fn_004b11f0();
    if (v0->f15c != 0) {
        goto L004746d8;
    }
L004742fd:
    if (g_005d2fa0->f15c->f130 != 0) {
        goto L004746d8;
    }
L00474317:
    if (fn_004029e0(v10, 0) != 0) {
        v26 = v10;
        goto L00474446;
    }
L0047432a:
    v11 = this->fn_00473b70(0, this->f4->fn_004433c0());
    if (!v11) {
        goto L00474442;
    }
L00474346:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v6)(0x16, 0) != 0) {
        goto L00474442;
    }
L0047435e:
    if (((char (__stdcall *)(int, int))v6)(0x18, 0) != 0) {
        goto L00474442;
    }
L00474370:
    v12 = (&loc472)->fn_004b0d00(this->f4);
    if ((unsigned int)v12 > 6) {
        goto L00474442;
    }
L00474386:
    switch (v12) {
    case 0:
        v25 = v11;
        goto L0047438d;
    case 1:
        goto L004743a1;
    case 2:
        goto L004743b4;
    case 3:
        goto L004743cd;
    case 4:
        goto L004743dc;
    case 5:
        goto L00474401;
    case 6:
        goto L0047442a;
    }
L0047438d:
    v0->fn_00523c50(v25, 0x82, 0);
    goto L004746d8;
L004743a1:
    v0->fn_00524d60(0, 0x82);
    goto L004746d8;
L004743b4:
    v0->fn_00524380(v11, 1, 0xa0, 0x82);
    goto L004746d8;
L004743cd:
    v28 = 0x1388;
    v29 = 0x82;
    goto L004746d1;
L004743dc:
    v22 = (int)&loc480;
    v23 = 0x82;
L004743e5:
    v24 = ((S1 * (__stdcall *)(int, int))g_00541d18)(v22, v23);
    v0->fn_00523b70(v24->f0, v24->f4, v19);
    goto L004746d8;
L00474401:
    v13 = (int)&loc488;
    v14 = v11;
    v15 = 1;
    v16 = 0x82;
    v17 = 0;
L0047440e:
    v18 = ((S2 * (__stdcall *)(int, int, int, int))g_00541d18)(v13, v15, v16, v17);
    v0->fn_00523f70(v18->f0, v18->f4, v19, v20, v21);
    goto L004746d8;
L0047442a:
    v0->fn_00524320(0x7530, 1, 0x82);
    goto L004746d8;
L00474442:
    v26 = v2;
L00474446:
    (&loc472)->fn_004b12c0();
    if (v7 >= 0x7f) {
        goto L004746d8;
    }
L00474472:
    if (((char (__stdcall *)(int, int))v6)(0x2c, 0) != 0) {
        v27 = v26;
        goto L004744e9;
    }
L0047447e:
    if (!this->fn_00473e60(this->f4->fn_004433c0())) {
        v27 = v26;
        goto L004744e9;
    }
L00474492:
    ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v6)(0x36, 0) != 0) {
        goto L004744b4;
    }
L004744a8:
    if (!((char (__stdcall *)(int, int))v6)(0x37, 0)) {
        goto L004744e5;
    }
L004744b4:
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    case 1:
        goto L004744c9;
    case 0:
        goto L004744d5;
    default:
        goto L004744e5;
    }
L004744c9:
    v28 = 0x1388;
    v29 = 0x7f;
    goto L004746d1;
L004744d5:
    v0->fn_00524d60(0, 0x7f);
    goto L004746d8;
L004744e5:
    v27 = v2;
L004744e9:
    (&loc472)->fn_004b1330();
    if (v7 >= 0x7d) {
        goto L004746d8;
    }
L00474515:
    if (((char (__stdcall *)(int, int))v6)(0x2c, 0) != 0) {
        goto L0047454e;
    }
L00474521:
    if (!this->fn_00473e60(this->f4->fn_004433c0())) {
        goto L0047454e;
    }
L00474535:
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    default:
        goto L0047454e;
    case 0:
        goto L004745b0;
    case 1:
        goto L00474613;
    }
L0047454e:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b13a0();
    if (!fn_00402a60(v27, 0)) {
        goto L004745c0;
    }
L0047457b:
    if (!this->fn_00473e60(this->f4->fn_004433c0())) {
        goto L004745c0;
    }
L0047458f:
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    case 1:
        goto L004745a4;
    case 0:
        goto L004745b0;
    default:
        goto L004745c0;
    }
L004745a4:
    v28 = 0x1388;
    v29 = 0x7d;
    goto L004746d1;
L004745b0:
    v0->fn_00524d60(0, 0x7d);
    goto L004746d8;
L004745c0:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b1410();
    if (!fn_004029e0(v27, 0)) {
        goto L0047462d;
    }
L004745ea:
    if (!this->fn_00473f40(this->f4->fn_004433c0())) {
        goto L0047462d;
    }
L004745fe:
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    case 1:
        goto L00474613;
    case 0:
        goto L0047461f;
    default:
        goto L0047462d;
    }
L00474613:
    v28 = 0x1388;
    v29 = 0x7d;
    goto L004746d1;
L0047461f:
    v0->fn_005246d0(0x7d);
    goto L004746d8;
L0047462d:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b1490();
    if (v7 >= 0x7b) {
        goto L004746d8;
    }
L00474655:
    if (!this->fn_00473d80(0, this->f4->fn_004433c0())) {
        goto L00474676;
    }
L0047466b:
    v0->fn_00524b00(0x7b);
    goto L004746d8;
L00474676:
    loc472.f1d4 = -1;
    (&loc472)->fn_004b16a0();
    if (v7 >= 0xa) {
        goto L004746d8;
    }
L00474696:
    switch ((&loc472)->fn_004b0d00(this->f4)) {
    case 2:
        goto L004746a9;
    case 1:
        goto L004746b4;
    default:
        goto L004746d8;
    }
L004746a9:
    v0->fn_00524b00(0xa);
    goto L004746d8;
L004746b4:
    v28 = 0xea60;
    v29 = 0xa;
    goto L004746d1;
L004746bd:
    if (v7 >= 0xe9) {
        goto L004746d8;
    }
L004746c7:
    v28 = 0xea600;
    v29 = 0xe9;
L004746d1:
    v0->fn_005249f0(v28, v29);
L004746d8:
    return;
}
