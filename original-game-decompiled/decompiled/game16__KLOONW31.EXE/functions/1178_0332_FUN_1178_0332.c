
/* ==== FUN_1178_0332 @ 1178:0332 ==== 
 * signature: undefined __stdcall16far FUN_1178_0332(int param_1, int param_2)
 * body: 1178:0332-1178:05cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1178_0332(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_24;
  int local_22;
  undefined4 local_20;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  ulong *local_10;
  undefined2 local_e;
  long *local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  
  local_18._0_2_ = DAT_1628_287e;
  local_18._2_2_ = DAT_1628_2880;
  uStack_14 = DAT_1628_2882;
  uStack_12 = DAT_1628_2884;
  local_10 = DAT_1628_11e8;
  local_e = DAT_1628_11ea;
  if (DAT_1628_11d6 != 0) {
    SELECTOBJECT(unaff_CS,DAT_1628_11d6);
    DAT_1628_11d6 = 0;
    unaff_CS = 0x1778;
  }
  if (param_1 == 0) {
    unaff_CS = 0x11c0;
    FUN_11c0_03ad(DAT_1628_11e0,DAT_1628_11d8,DAT_1628_11da,DAT_1628_287e,DAT_1628_2880,
                  DAT_1628_2882,DAT_1628_2884,_DAT_1628_11e8);
  }
  else {
    local_10 = (ulong *)0x0;
    local_e = 0;
    if ((param_2 == 8) || (param_2 == 0xc)) {
      param_2 = param_2 + -8;
    }
  }
  DELETEDC(unaff_CS,DAT_1628_0f82);
  DAT_1628_0f82 = DAT_1628_11dc;
  DAT_1628_11dc = 0;
  DAT_1628_11ce = 0;
  FUN_1098_075c();
  if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
    if (DAT_1628_2c0c == 0) {
      local_1c = local_18._2_2_;
      local_1a = (int)local_18;
      FUN_1360_0702((int *)CONCAT22(unaff_SS,&local_1a),(int *)CONCAT22(unaff_SS,&local_1c));
      FUN_1168_0776(CONCAT22(local_1c - local_18._2_2_,local_1a - (int)local_18),_DAT_1628_11e8);
      FUN_1018_00f6(local_1a - (int)local_18,local_1c - local_18._2_2_,
                    (int *)CONCAT22(unaff_SS,&local_18));
    }
    else {
      FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,&local_20),
                    (undefined2 *)CONCAT22(unaff_SS,&local_18));
      FUN_1360_0366((undefined4 *)CONCAT22(unaff_SS,&local_20));
      FUN_1080_0d80((undefined2 *)CONCAT22(unaff_SS,&local_18),
                    (undefined2 *)CONCAT22(unaff_SS,&local_20));
      if ((DAT_1628_11e8 != (ulong *)0x0) || (DAT_1628_11ea != 0)) {
        local_24 = local_18._2_2_;
        local_22 = (int)local_18;
        FUN_1360_0702((int *)CONCAT22(unaff_SS,&local_22),(int *)CONCAT22(unaff_SS,&local_24));
        FUN_1168_0776(CONCAT22(local_24 - local_18._2_2_,local_22 - (int)local_18),_DAT_1628_11e8);
      }
    }
  }
  FUN_1178_0a12(DAT_1628_287c,(int *)CONCAT22(unaff_SS,&local_8),
                (undefined4 *)CONCAT22(unaff_SS,&local_c));
  FUN_1178_0702(local_10,CONCAT22(param_2,local_e),(ulong *)CONCAT22(unaff_SS,&local_18),
                (ulong *)CONCAT22(DAT_1628_2b18._2_2_,(ulong *)((int)DAT_1628_2b18 + 2)),
                CONCAT22(local_6,local_8),local_c,local_a);
  if (((DAT_1628_11e8 != (ulong *)0x0) || (DAT_1628_11ea != 0)) && (*(int *)*_DAT_1628_11e8 == 0xe))
  {
    uVar2 = (undefined2)(*_DAT_1628_11e8 >> 0x10);
    iVar1 = (int)*_DAT_1628_11e8;
    if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0xe) != 0)) {
      uVar2 = (undefined2)(*_DAT_1628_11e8 >> 0x10);
      iVar1 = (int)*_DAT_1628_11e8;
      FUN_1130_0c8e((long *)*(undefined2 *)(iVar1 + 0xc),*(int *)(iVar1 + 0xe));
      uVar2 = (undefined2)(*_DAT_1628_11e8 >> 0x10);
      iVar1 = (int)*_DAT_1628_11e8;
      *(undefined2 *)(iVar1 + 0xc) = 0;
      *(undefined2 *)(iVar1 + 0xe) = 0;
    }
  }
  if ((param_1 != 0) && ((DAT_1628_11d8 != (long *)0x0 || (DAT_1628_11da != 0)))) {
    FUN_1130_0c8e(DAT_1628_11d8,DAT_1628_11da);
    DAT_1628_11d8 = (long *)0x0;
    DAT_1628_11da = 0;
  }
  DAT_1628_11cc = 0;
  DAT_1628_0f60 = 1;
  return;
}


