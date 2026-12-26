
/* ==== FUN_1188_0364 @ 1188:0364 ==== 
 * signature: undefined2 __stdcall16far FUN_1188_0364(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1188:0364-1188:0474
 */

undefined2 __stdcall16far FUN_1188_0364(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uVar9;
  int *piVar10;
  uint *local_20;
  int local_18;
  undefined2 uStack_16;
  int local_10;
  undefined2 uStack_e;
  
  uVar9 = 0;
  local_20 = (uint *)0x0;
  piVar10 = FUN_1138_03fc(0x1c00);
  iVar4 = (int)((ulong)piVar10 >> 0x10);
  if (piVar10 != (int *)0x0) {
    local_20 = FUN_1130_05c4(0x10000);
    if ((int)((ulong)local_20 >> 0x10) != 0 || (uint *)local_20 != (uint *)0x0) {
      uVar1 = *(undefined4 *)local_20;
      uVar2 = *param_1;
      uVar3 = *param_2;
      iVar5 = (int)uVar3;
      iVar8 = *(int *)(iVar5 + 6) + 1;
      FUN_10c8_038e(iVar8,iVar5,*(undefined2 *)((int)param_2 + 2),(undefined1 *)piVar10,uVar1);
      local_10 = (int)uVar1;
      do {
        uStack_e = (undefined2)((ulong)uVar1 >> 0x10);
        iVar6 = FUN_1170_0562(iVar8,(char *)(int *)piVar10,iVar4,uVar1);
      } while (0 < iVar6);
      local_18 = (int)uVar2;
      uStack_16 = (undefined2)((ulong)uVar2 >> 0x10);
      puVar7 = (undefined1 *)(local_18 + 6);
      iVar8 = -0x8000;
      do {
        *puVar7 = *(undefined1 *)(local_10 + 1);
        local_10 = local_10 + 2;
        puVar7 = puVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      *(undefined1 *)(local_18 + 6) = *(undefined1 *)(iVar5 + 6);
      *(undefined1 *)(local_18 + -0x7ffb) = 0;
      uVar9 = 1;
    }
  }
  if (piVar10 != (int *)0x0) {
    FUN_1138_005a((int)(int *)piVar10,iVar4);
  }
  if (local_20 != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)local_20,(int)((ulong)local_20 >> 0x10));
  }
  return uVar9;
}


