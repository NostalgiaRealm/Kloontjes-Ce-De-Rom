
/* ==== FUN_1538_05a2 @ 1538:05a2 ==== 
 * signature: undefined __stdcall16far FUN_1538_05a2(undefined4 * param_1)
 * body: 1538:05a2-1538:063f
 */

void __stdcall16far FUN_1538_05a2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_DX;
  int iVar4;
  undefined2 unaff_SS;
  long local_26;
  long local_22;
  long local_1e;
  long local_1a;
  long local_16 [2];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_14e0_0990((undefined2 *)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  iVar4 = extraout_DX;
  piVar3 = (int *)FUN_10c8_021e();
  local_6 = (int *)CONCAT22(iVar4,piVar3);
  if (iVar4 != 0 || piVar3 != (int *)0x0) {
    do {
      uVar1 = *(undefined4 *)(*local_6 + 0x22);
      uVar2 = *(undefined4 *)(*local_6 + 0x26);
      local_e._0_2_ = (int)uVar1;
      local_26 = (long)(int)local_e;
      local_e._2_2_ = (int)((ulong)uVar1 >> 0x10);
      local_22 = (long)local_e._2_2_;
      local_a._0_2_ = (int)uVar2;
      local_1e = (long)(int)local_a;
      local_a._2_2_ = (int)((ulong)uVar2 >> 0x10);
      local_1a = (long)local_a._2_2_;
      local_e = uVar1;
      local_a = uVar2;
      FUN_14e0_048c((long *)CONCAT22(unaff_SS,local_16),(long *)CONCAT22(unaff_SS,&local_26));
      FUN_14e0_09ce((long *)CONCAT22(unaff_SS,local_16),param_1);
      FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_16));
      local_6 = (int *)FUN_10c8_025a((undefined4 *)local_6);
    } while ((int)((ulong)local_6 >> 0x10) != 0 || (int *)local_6 != (int *)0x0);
  }
  return;
}


