// 0x0044d140 OPEN flags=/O2 size=387
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d140@S2@@QAEPAUS3@@PAUS1@@0@Z" is 336 bytes, declared 387; DISTANCE order=89 size=51 slots=0 regs_local=8 regs_eval=6 bytes=267
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; S3 *f8; S1 *fc; int f10; int unk14; S1 *f18; S1 *fn_005277a0(int); int fn_005277f4(void); int fn_00527b18(S1 *, S7 *); };
struct S2 { S3 *fn_0044d140(S1 *, S1 *); };
struct S3 { S1 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[58]; S5 *fe8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[28]; int f70; int f74; S3 *f78; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int f0; int f4; S3 *f8; S1 *fc; int f10; int unk14; S1 *f18; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S6 *f0; int f4; int unk8; int fc; };
extern int g_005d2fa0;
int __stdcall fn_0044d4a0(int, S1 *);
S3 *fn_00452340(S1 *, int);
S4 *fn_005027a0(void);
S1 *fn_005272b0(int);
S3 *__stdcall fn_005278d8(S1 *);

S3 *S2::fn_0044d140(S1 *p1, S1 *p2)
{
    S4 *v0;
    S5 *v1;
    S1 *v2;
    S6 *v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v8;
    S1 *v10;
    S3 *v11;
    S7 loc16;

    v0 = fn_005027a0();
    v1 = v0->fe8;
    fn_0044d4a0((int)((class CGraphicalObject *)p1)->GetProperties(), p2);
    v2 = p1;
    p1 = (S1 *)((int)this + 0xc4);
    if (!((S1 *)((int)this + 0xc4))->fn_00527b18(p1, &loc16)) {
        goto L0044d21e;
    }
    v3 = loc16.f0;
    v3->f10 = -1;
    v3->f0 = v1->f70;
    v3->f4 = v1->f74;
    v3->f8 = v1->f78;
    v3->fc = p2;
    if ((int)p2 != 4) {
        v11 = v1->f78;
    } else {
        if (v3->f18) {
            v3->f18->fn_005277f4();
        } else {
            v4 = fn_005272b0(0x1c);
            p1 = v4;
            if (v4) {
                v5 = v4->fn_005277a0(0xa);
            } else {
                v5 = 0;
            }
            loc16.fc = -1;
            v3->f18 = v5;
        }
        v11 = fn_00452340(v3->f18, g_005d2fa0 + 0x204);
        goto L0044d2ae;
L0044d21e:
        v6 = fn_005272b0(0x1c);
        if (!v6) {
            v6 = 0;
        } else {
            v6->f18 = 0;
            v6->f10 = -1;
        }
        v6->f10 = -1;
        v6->f0 = v1->f70;
        v6->f4 = v1->f74;
        v6->f8 = v1->f78;
        v6->fc = p2;
        if ((int)p2 == 4) {
            v8 = fn_005272b0(0x1c);
            p2 = v8;
            if (v8) {
                v10 = v8->fn_005277a0(0xa);
            } else {
                v10 = 0;
            }
            v6->f18 = v10;
            fn_00452340(v10, g_005d2fa0 + 0x204);
        }
        v11 = fn_005278d8(v2);
        v11->f0 = v6;
    }
L0044d2ae:
    return v11;
}
