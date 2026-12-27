// 0x0051ace0 OPEN flags=/O2 /GX size=157
// OPEN: DIFFERENT byte 22 (address 0x0051acf6) differs; DISTANCE order=39 size=0 slots=0 regs_local=5 regs_eval=4 bytes=105
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S4 *f8; S2 *fn_0051ace0(int, int); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { };
struct S4 { S4 *f0; int unk4; S5 *f8; };
struct S5 { int unk0; int unk4; int f8; };
int __stdcall fn_00527638(S2 *);
int __stdcall fn_005280fa(S4 *, S2 *);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_0051abb0, 0x10 bytes, members and their offsets unknown
struct fn_0051abb0 : fn_00404670 { fn_0051abb0(int, int); char pad[0x10]; };

S2 *S1::fn_0051ace0(int p1, int p2)
{
    S2 *v1;
    S4 *v2;
    int v3;
    S4 *v4;
    S4 *v6;

    v1 = (S2 *)new fn_0051abb0(p1, p2);
    v2 = this->f8;
    if (v2) {
        v3 = v1->f8;
        v4 = v2;
        for (;;) {
            v6 = v4->f0;
            if ((unsigned int)v3 <= (unsigned int)v4->f8->f8) {
                fn_005280fa(v2, v1);
                return v1;
            }
            if (v6 == 0) {
                break;
            }
            v4 = v6;
            v2 = v6;
        }
    }
    fn_00527638(v1);
    return v1;
}
