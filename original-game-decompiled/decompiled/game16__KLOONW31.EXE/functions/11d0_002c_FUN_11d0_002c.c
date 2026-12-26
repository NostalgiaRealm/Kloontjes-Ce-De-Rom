
/* ==== FUN_11d0_002c @ 11d0:002c ==== 
 * signature: undefined __stdcall16far FUN_11d0_002c(undefined4 param_1)
 * body: 11d0:002c-11d0:009e;11d0:00a0-11d0:00e1
 */

void __stdcall16far FUN_11d0_002c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  long local_6;
  
  if (DAT_1628_2828 == '\0') {
    FUN_15e8_9412((int)param_1,param_1._2_2_);
    return;
  }
  piVar3 = (int *)*(undefined4 *)((int)param_1 + 4);
  iVar2 = ((int *)piVar3)[1];
  local_6 = *(long *)((int)param_1 + 0x10);
  pbVar5 = (byte *)(*piVar3 + *(int *)((int)param_1 + 8));
  do {
    pbVar6 = pbVar5;
    lVar4 = local_6;
    if (local_6 < 1) goto LAB_11d0_00b5;
    if ((uint)*pbVar5 == *(uint *)&DAT_1628_26a4) {
      *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
      pbVar6 = pbVar5 + 1;
      lVar4 = local_6 + -1;
      if (local_6 + -1 < 1) goto LAB_11d0_00b5;
      pbVar5 = pbVar5 + 2;
      local_6 = local_6 + -2;
      pbVar6 = pbVar5;
      lVar4 = local_6;
      if (local_6 < 1) goto LAB_11d0_00b5;
    }
    local_6 = local_6 + -1;
    pbVar6 = pbVar5 + 1;
    pbVar1 = pbVar5;
    pbVar5 = pbVar6;
  } while (*pbVar1 != 0xd);
  *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
  lVar4 = local_6;
LAB_11d0_00b5:
  local_6 = lVar4;
  pbVar5 = *(byte **)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 8) = (int)pbVar6 - *(int *)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 10) = -(uint)(pbVar6 < pbVar5);
  *(long *)((int)param_1 + 0x10) = local_6;
  *(undefined2 *)((int)param_1 + 0x138) = 0;
  return;
}


