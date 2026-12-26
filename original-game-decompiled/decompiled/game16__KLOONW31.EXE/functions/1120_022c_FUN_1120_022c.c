
/* ==== FUN_1120_022c @ 1120:022c ==== 
 * signature: uint __stdcall16far FUN_1120_022c(int * param_1, int * param_2, int param_3, int * param_4)
 * body: 1120:022c-1120:025a;1120:025c-1120:028e;1120:0290-1120:02ba;1120:02bc-1120:02c4;1120:02c6-1120:038a
 */

uint __stdcall16far FUN_1120_022c(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 in_DX;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_1a;
  long local_16;
  uint local_12;
  int local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  if ((((int *)param_1 == (int *)param_4) && (param_1._2_2_ == param_4._2_2_)) ||
     (param_1 == (int *)CONCAT22(param_3,param_2))) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (local_10 == 0) {
    local_a = param_1;
    FUN_12e8_0044((undefined4 *)(int *)param_1,param_1._2_2_);
  }
  else {
    piVar2 = (int *)FUN_1608_e314();
    local_a = (int *)CONCAT22(in_DX,piVar2);
  }
  uVar4 = DAT_1628_11b2;
  if (((local_a != (int *)0x0) &&
      (local_12 = (uint)(param_3 == 0 && param_2 == (int *)0x0), uVar4 = local_12, local_12 == 0))
     && (local_12 = FUN_1120_01b2((undefined4 *)local_a,(undefined4 *)param_4), uVar4 = local_12,
        local_12 == 0)) {
    local_6 = 0;
    uVar5 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
    iVar3 = (int)*(undefined4 *)param_2;
    iVar1 = *(int *)(iVar3 + 6);
    if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar3 + 4) != 0)))) {
      piVar2 = (int *)local_a;
      do {
        FUN_1608_e434((long *)CONCAT22(unaff_SS,&local_1a),(long *)CONCAT22(unaff_SS,&local_16),
                      (int)local_6,(int)((ulong)local_6 >> 0x10),(undefined4 *)param_2,param_3);
        local_e = FUN_1608_eaa0(local_e,local_1a,local_16,piVar2,(int)((ulong)local_a >> 0x10));
        if (local_e < 0) break;
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*(undefined4 *)param_2 + 4));
    }
    uVar4 = local_12;
    if (local_e < 0) {
      uVar4 = (uint)local_e;
    }
    if ((uVar4 == 0) && (local_10 != 0)) {
      local_6 = CONCAT22(*(undefined2 *)((int)*(undefined4 *)param_1 + 0x14),(undefined2)local_6);
      FUN_11e0_0310((undefined4 *)local_a);
      FUN_1120_01b2((undefined4 *)param_1,(undefined4 *)local_a);
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = local_6._2_2_;
    }
  }
  if (local_10 != 0) {
    FUN_1608_e3be((long)local_a);
  }
  return uVar4;
}


