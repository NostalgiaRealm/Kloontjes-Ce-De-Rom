
/* ==== FUN_15f8_f86e @ 15f8:f86e ==== 
 * signature: undefined __stdcall16far FUN_15f8_f86e(undefined4 * param_1, undefined4 param_2)
 * body: 15f8:f86e-15f8:f8fa;15f8:f8fc-15f8:f98c
 */

void __stdcall16far FUN_15f8_f86e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  int in_DX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined2 local_18;
  undefined2 local_10;
  undefined2 local_8;
  
  iVar4 = *(int *)((int)*param_1 + 6);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  iVar6 = 4;
  do {
    *(undefined4 *)(iVar6 + (int)*puVar1 + 0x32) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x19);
  *(undefined2 *)((int)*puVar1 + 0x4e) = 0;
  if (*(int *)((int)param_2 + 0xe) == 0) {
    puVar3 = (undefined4 *)FUN_1018_03bc();
    puVar10 = FUN_15f8_f810(iVar4,puVar3,in_DX);
    iVar4 = (int)((ulong)puVar10 >> 0x10);
    uVar9 = (undefined2)((ulong)*puVar1 >> 0x10);
    iVar6 = (int)*puVar1;
    *(int *)(iVar6 + 0x36) = (int)(undefined4 *)puVar10;
    *(int *)(iVar6 + 0x38) = iVar4;
    if (iVar4 != 0 || (undefined4 *)puVar10 != (undefined4 *)0x0) {
      *(undefined2 *)((int)*puVar1 + 0x4e) = 1;
      return;
    }
  }
  else {
    local_10 = 1;
    puVar3 = (undefined4 *)FUN_10c8_021e();
    iVar6 = *(int *)((int)param_2 + 0xe);
    if (in_DX != 0 || puVar3 != (undefined4 *)0x0) {
      local_8 = 4;
      bVar8 = 0;
      local_18 = in_DX;
      do {
        bVar2 = FUN_1050_1830(bVar8,(long)iVar6);
        if (bVar2) {
          puVar10 = FUN_15f8_f810(iVar4,puVar3,local_18);
          iVar5 = (int)((ulong)puVar10 >> 0x10);
          if (iVar5 != 0 || (undefined4 *)puVar10 != (undefined4 *)0x0) {
            uVar9 = (undefined2)((ulong)*puVar1 >> 0x10);
            iVar7 = (int)*puVar1 + local_8;
            *(int *)(iVar7 + 0x32) = (int)(undefined4 *)puVar10;
            *(int *)(iVar7 + 0x34) = iVar5;
            local_8 = local_8 + 4;
            local_10 = local_10 + 1;
          }
        }
        bVar8 = bVar8 + 1;
        puVar10 = (undefined4 *)FUN_10c8_025a((undefined4 *)CONCAT22(local_18,puVar3));
        local_18 = (int)((ulong)puVar10 >> 0x10);
        puVar3 = (undefined4 *)puVar10;
      } while (local_18 != 0 || puVar3 != (undefined4 *)0x0);
    }
    *(int *)((int)*puVar1 + 0x4e) = local_10 + -1;
  }
  return;
}


