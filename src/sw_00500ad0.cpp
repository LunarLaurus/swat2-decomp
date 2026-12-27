// 0x00500ad0 MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int f8; int fn_00500ad0(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int fn_00500cb0(int, S1 *); int fn_00500d00(S1 *); };
S3 *fn_00500c60(void);

int S1::fn_00500ad0(S2 *p1)
{
    if (p1) {
        fn_00500c60()->fn_00500cb0(p1->f20, this);
    } else {
        fn_00500c60()->fn_00500d00(this);
        this->f8 = 0;
    }
    this->f4 = p1;
    return 1;
}
