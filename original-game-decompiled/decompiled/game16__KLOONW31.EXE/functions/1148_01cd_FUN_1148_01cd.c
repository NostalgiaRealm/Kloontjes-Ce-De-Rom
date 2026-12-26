
/* ==== FUN_1148_01cd @ 1148:01cd ==== 
 * signature: undefined __stdcall16far FUN_1148_01cd(uint param_1)
 * body: 1148:01cd-1148:0350
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1148_01cd(uint param_1)

{
  undefined2 unaff_SS;
  int local_18;
  int local_16;
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined2 uStack_c;
  int local_a;
  undefined2 local_8 [3];
  
  local_10._0_2_ = DAT_1628_287e;
  local_10._2_2_ = DAT_1628_2880;
  uStack_c = DAT_1628_2882;
  local_a = DAT_1628_2884;
  FUN_1098_0296(0,DAT_1628_0f82);
  SELECTOBJECT(0x1098,DAT_1628_11d4);
  DAT_1628_11d4 = 0;
  DAT_1628_11ce = 0;
  FUN_1098_075c();
  if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
    local_18 = local_10._2_2_;
    local_16 = (int)local_10;
    FUN_1360_0702((int *)CONCAT22(unaff_SS,&local_16),(int *)CONCAT22(unaff_SS,&local_18));
    FUN_1018_00f6(local_16 - *(int *)((int)*_DAT_1628_11ec + 6),
                  local_18 - *(int *)((int)*_DAT_1628_11ec + 8),
                  (int *)CONCAT22(*(int *)((int)(long *)_DAT_1628_11ec + 2),
                                  (int *)((int)*_DAT_1628_11ec + 6)));
    FUN_1018_00f6(local_16 - (int)local_10,local_18 - local_10._2_2_,
                  (int *)CONCAT22(unaff_SS,&local_10));
  }
  FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_8),(undefined2 *)CONCAT22(unaff_SS,local_14),
                CONCAT22(*(int *)((int)(long *)_DAT_1628_11ec + 2),(int)*_DAT_1628_11ec));
  GETDIBITS();
  DELETEOBJECT(0x1778,DAT_1628_11d2);
  DAT_1628_11d2 = 0;
  DELETEDC(0x1778,DAT_1628_0f82);
  DAT_1628_0f82 = DAT_1628_11de;
  DAT_1628_11de = 0;
  local_a = local_a + -8;
  FUN_1128_094e((ulong *)0x0,0,param_1,(ulong *)CONCAT22(unaff_SS,&local_10),
                (ulong *)CONCAT22(unaff_SS,&local_10),
                (ulong *)CONCAT22(DAT_1628_2b18._2_2_,(ulong *)((int)DAT_1628_2b18 + 2)),
                (long *)CONCAT22(*(int *)((int)(long *)_DAT_1628_11ec + 2),*(long **)_DAT_1628_11ec)
               );
  FUN_1140_0996(_DAT_1628_11ec);
  _DAT_1628_11ec = (long *)0x0;
  DAT_1628_11ca = 0;
  DAT_1628_11cc = 0;
  return;
}


