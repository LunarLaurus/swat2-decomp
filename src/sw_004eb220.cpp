// 0x004eb220 OPEN flags=/O2 /GX size=671
// OPEN: DIFFERENT size differs: the object's function "?fn_004eb220@S6@@QAEPAUS7@@XZ" is 656 bytes, declared 671; DISTANCE order=186 size=15 slots=1 regs_local=33 regs_eval=6 bytes=524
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
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; S6 *f4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; };
struct S5 { int f0; int f4; };
struct S6 { int unk0; int f4; int unk8; S7 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; S6 *f24; int fn_00443000(void); int fn_00443420(void); S7 *fn_004eb220(void); S7 *fn_00523460(int, int); S7 *fn_00523c50(int, int, int); };
struct S7 { int unk0[92]; int f170; };
struct S8 { int f0; };
struct S9 { S6 *f0; };
struct S10 { S6 *f0; int f4; S6 *f8; };
extern int g_00541d18;
extern int g_00541d1c;
extern int g_005b9a40;
int fn_00401000(S6 *, int, S6 *);
S6 *fn_00401810(int, int, S6 *, S6 *);
int fn_004027b0(int);
int fn_005275de(void);
S8 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

S7 *S6::fn_004eb220(void)
{
    S6 *v0;
    S7 *v1;
    S6 *v2;
    S6 *v3;
    int v6;
    int v7;
    S6 *v8;
    S6 *v9;
    int v11;
    S8 *v12;
    int v13;
    int v16;
    S8 *v17;
    int v18;
    int v19;
    S1 *v20;
    S3 *v21;
    int v22;
    S6 *v23;
    int v24;
    int v28;
    int v29;
    S6 *v35;
    S5 *v36;
    S9 loc44;
    S10 loc40;
    S2 loc28;
    S4 loc20;

    loc40.f8 = this;
    v0 = 0;
    v1 = this->fc;
    v2 = 0;
    if (v1->f170 <= 0) {
        v2 = 0;
        v35 = this;
    } else {
        v3 = (S6 *)0x80;
        v9 = loc40.f8;
        do {
            v6 = 0;
            v7 = 0;
            v8 = (S6 *)*(int *)((int)v3 + (int)v1);
            if (!fn_004027b0((int)((class CGraphicalObject *)v8)->GetProperties())) {
            } else {
                v9 = 0;
L004eb293:
                v9 = fn_00401810(7, v8->fn_00443420(), v9, v8);
                if (!v9) {
                } else {
                    v11 = (int)((class CGraphicalObject *)v9)->GetProperties();
                    if (!v11) {
                        goto L004eb293;
                    }
                    v12 = fn_005277c4((int)&g_005b9a40);
                    v13 = _mbscmp(v12->f0, (int)((class CDataObject *)v11)->GetStrProperty(4, 0));
                    fn_005275de();
                    if (!(char)!v13) {
                        goto L004eb293;
                    }
                    if (!v9) {
                    } else {
                        v9 = 0;
L004eb316:
                        v9 = fn_00401810(7, v8->fn_00443000(), v9, v8);
                        if (!v9) {
                        } else {
                            v16 = (int)((class CGraphicalObject *)v9)->GetProperties();
                            if (!v16) {
                                goto L004eb316;
                            }
                            v17 = fn_005277c4((int)&g_005b9a40);
                            v18 = _mbscmp(v17->f0, (int)((class CDataObject *)v16)->GetStrProperty(4, 0));
                            fn_005275de();
                            if (!(char)!v18) {
                                goto L004eb316;
                            }
                            if (!v9) {
                            } else {
                                v19 = g_00541d18;
                                v20 = ((S1 * (__stdcall *)(S2 *))v19)(&loc28);
                                v21 = ((S3 * (__stdcall *)(S4 *, int, int))v19)(&loc20, v20->f0, v20->f4);
                                v22 = ((int (*)(int, int))g_00541d1c)(v21->f0, v21->f4);
                                v0 = 0;
                                loc28.f0 = v22;
                                if (!fn_00401000(v8, 6, 0)) {
                                    v23 = 0;
                                } else {
                                    v0 = (S6 *)1;
                                    v23 = (S6 *)1;
                                }
                                if (v2 == 0) {
                                    v3 = (S6 *)1;
                                    goto L004eb41d;
                                }
                                if (loc44.f0) {
                                    if (!v23) {
                                        goto L004eb41d;
                                    }
                                } else if (v23 != 0) {
                                    goto L004eb41d;
                                }
                                if (v22 >= v24) {
                                    goto L004eb41d;
                                }
                                v3 = (S6 *)1;
                                goto L004eb41d;
                            }
                        }
                    }
                }
            }
            v22 = loc40.f4;
L004eb41d:
            if (v3) {
                v2 = v8;
                loc40.f0 = v9;
                loc44.f0 = v0;
                v24 = v22;
            }
            v29 = v29 + 1;
            v28 += 4;
            v35 = loc28.f4;
            v1 = v35->fc;
        } while (v29 < v1->f170);
    }
    if ((unsigned int)(int)v2 <= 0) {
    } else {
        if (v24) {
            v36 = ((S5 * (__stdcall *)(S4 *))g_00541d18)(&loc20);
            v1 = v2->fn_00523460(v36->f0, v36->f4);
        } else {
            v1 = v2->fn_00523c50(v29, 0xd1, 0);
        }
        v35->f24 = v2;
        v35->f4 = 1;
    }
    return v1;
}
