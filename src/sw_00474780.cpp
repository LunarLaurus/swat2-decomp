// 0x00474780 OPEN flags=/O2 size=484
// OPEN: DIFFERENT size differs: the object's function "?fn_00474780@S1@@QAEHXZ" is 384 bytes, declared 484; DISTANCE order=67 size=100 slots=0 regs_local=22 regs_eval=3 bytes=308
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00474780(void); };
struct S2 { S3 *fn_00442850(void); S7 *fn_00443000(void); int fn_005249f0(int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; S4 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0[115]; int f1cc; int unk1d0; int unk1d4; int fn_004b1bc0(void); };
struct S6 { int f0; };
struct S7 { int unk0; int f4; int f8; };
extern int g_00541c08;
extern S6 *g_00541c28;
extern int g_00541d24;
extern int g_00541d94;
extern int g_00541d98;
int __stdcall fn_00519640(int);

int S1::fn_00474780(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S4 *v4;
    int v5;
    int v7;
    int v8;
    int v9;
    unsigned char v10;
    int v13;
    int v14;
    S5 loc472;

    v0 = this->f4;
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v1)(0x16, 0)) {
        goto L004747d2;
    }
    if (!((char (__stdcall *)(int, int))v1)(0x18, 0)) {
        goto L00474949;
    }
L004747d2:
    v2 = this->f4->fn_00442850();
    v4 = v2->f14;
    if (!v4) {
        goto L004747e5;
    }
    goto L004747e8;
L004747e5:
    v4 = v2->f10;
L004747e8:
    v5 = v4->f14;
    if (((char (__stdcall *)(int, int))v1)(0x43, 0) != 0) {
        goto L0047492e;
    }
    if (((char (__stdcall *)(int, int))v1)(0x41, 0) != 0) {
        goto L0047492e;
    }
    v7 = 0;
    if (this->f4->fn_00443000()->f8 <= 0) {
    } else {
        v8 = 0;
L00474828:
        this->f4->fn_00443000();
        ((int (*)(void))g_00541d94)();
        switch (((int (__stdcall *)(int, int))v1)(0, 0) & 0xff) {
        default:
            goto L00474858;
        case 1:
            goto L0047485d;
        case 0:
        case 0xe:
            goto L00474897;
        }
L00474858:
        goto L004748ee;
L0047485d:
        v10 = ((char (__stdcall *)(int, int))g_00541d24)(0x29, 0);
        if (v10 & 0x80) {
            goto L004748ee;
        }
        if (((char (__stdcall *)(int, int))v1)(1, 0) != 0) {
            goto L004748ee;
        }
        fn_00519640(1);
        ((int (__stdcall *)(int, char))g_00541c08)(0x29, v10 | -0x80);
        goto L004748ee;
L00474897:
        if ((unsigned int)g_00541c28->f0 <= (unsigned int)this->f20) {
            goto L004748ee;
        }
        v9 = ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0);
        if (v9 & 1) {
            goto L004748ee;
        }
        if (((char (__stdcall *)(int, int))v1)(0x16, 0) != 0) {
            goto L004748ee;
        }
        fn_00519640(0);
        ((int (__stdcall *)(int, int))g_00541c08)(0x29, v9 | 1);
        this->f20 = g_00541c28->f0 + 0x7530;
L004748ee:
        v7 = v7 + 1;
        if (v7 < this->f4->fn_00443000()->f8) {
            v8 = v7;
            goto L00474828;
        }
    }
    (&loc472)->fn_004b1bc0();
    if (v5 >= 0xa) {
        goto L00474949;
    }
    v13 = 0xea60;
    v14 = 0xa;
    goto L00474940;
L0047492e:
    if (v5 >= 0xe9) {
        goto L00474949;
    }
    v13 = 0xea600;
    v14 = 0xe9;
L00474940:
    v0->fn_005249f0(v13, v14);
L00474949:
    return 0;
}
