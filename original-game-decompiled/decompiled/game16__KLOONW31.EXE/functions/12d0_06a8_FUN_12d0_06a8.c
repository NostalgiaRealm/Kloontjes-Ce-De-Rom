
/* ==== FUN_12d0_06a8 @ 12d0:06a8 ==== 
 * signature: undefined4 __stdcall16far FUN_12d0_06a8(undefined4 * param_1, long * param_2)
 * body: 12d0:06a8-12d0:07be
 */

undefined4 __stdcall16far FUN_12d0_06a8(undefined4 *param_1,long *param_2)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  int extraout_DX;
  uint extraout_DX_00;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  long local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar3 = 0;
  uVar5 = 0;
  local_8 = 0;
  DAT_1628_2660 = 0;
  if (((int)*param_2 != 0) || (*(int *)((int)(long *)param_2 + 2) != 0)) {
    FUN_12d0_05dc(param_2);
    iVar3 = extraout_DX;
  }
  puVar2 = FUN_1158_0000(1,0x2a,0x3e);
  *(uint **)param_2 = puVar2;
  *(int *)((int)(long *)param_2 + 2) = iVar3;
  if (iVar3 != 0 || (int)*param_2 != 0) {
    FUN_12d0_00f0((undefined2 *)CONCAT22(unaff_SS,&local_e));
    local_6 = 1;
    uVar4 = extraout_DX_00;
    if ((-1 < local_e) && ((0 < local_e._2_2_ || ((int)local_e != 0)))) {
      do {
        uVar6 = FUN_12d0_0106((long *)CONCAT22(unaff_SS,&local_12),(uint)local_6,
                              (int)((ulong)local_6 >> 0x10));
        uVar4 = (uint)((ulong)uVar6 >> 0x10) | (uint)uVar6;
        if (uVar4 == 0) {
          FUN_15d8_9834((long *)0x0,0,local_12,(undefined4 *)0x0,0,
                        (undefined4 *)(undefined4 *)*param_2,(int)((ulong)*param_2 >> 0x10));
        }
        local_6 = local_6 + 1;
      } while (local_6 <= local_e);
    }
    uVar5 = FUN_12d0_0c52();
    puVar7 = (undefined4 *)FUN_1580_1040(CONCAT22(uVar4,uVar5));
    if (puVar7 == (undefined4 *)0x0) {
      uVar5 = 0xffff;
      local_8 = 0xffff;
    }
    else {
      puVar1 = (undefined2 *)((int)*puVar7 + 0x14);
      local_6._2_2_ = (int)((ulong)puVar7 >> 0x10);
      uVar6 = (*(code *)*puVar1)();
      local_8 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar5 = (undefined2)uVar6;
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar7 + 8);
      (*(code *)*puVar1)();
    }
  }
  *param_1 = DAT_1628_2660;
  return CONCAT22(local_8,uVar5);
}


