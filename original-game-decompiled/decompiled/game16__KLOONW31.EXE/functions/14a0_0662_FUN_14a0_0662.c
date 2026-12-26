
/* ==== FUN_14a0_0662 @ 14a0:0662 ==== 
 * signature: undefined2 __stdcall16far FUN_14a0_0662(undefined2 * param_1, int param_2, int * param_3)
 * body: 14a0:0662-14a0:0751
 */

undefined2 __stdcall16far FUN_14a0_0662(undefined2 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 in_DX;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_12;
  int local_e;
  
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_1018_03bc();
  uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
  uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar6 = (int)uVar2;
  if (*(int *)(iVar6 + 0x1e) != 0) {
    return 0;
  }
  puVar4 = (undefined4 *)*(undefined2 *)(iVar6 + 0x2a);
  uVar8 = *(undefined2 *)(iVar6 + 0x2c);
  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar6 = *(int *)((int)*(undefined4 *)param_3 + 6);
  uVar2 = *puVar4;
  iVar1 = *(int *)((int)uVar2 + 6);
  if (iVar1 < iVar6) {
    return 0;
  }
  if (iVar1 != iVar6) {
    if (param_2 == 0) {
      return 0;
    }
    if (iVar6 < 4) goto LAB_14a0_06d0;
  }
  *param_1 = 1;
LAB_14a0_06d0:
  if (-1 < iVar6) {
    iVar1 = ((int *)param_3)[1];
    uVar2 = *puVar4;
    local_12 = (int *)CONCAT22((int)((ulong)uVar2 >> 0x10),(int *)((int)uVar2 + 10));
    iVar5 = 0;
    iVar3 = *param_3;
    do {
      local_e = iVar3 + 8;
      uVar8 = (undefined2)((ulong)local_12 >> 0x10);
      piVar7 = (int *)local_12;
      if (*(int *)(iVar3 + 10) != *local_12) {
        return 0;
      }
      if (piVar7[1] != *(int *)(iVar3 + 0xc)) {
        return 0;
      }
      if (piVar7[2] != *(int *)(iVar3 + 0xe)) {
        return 0;
      }
      local_12 = (int *)CONCAT22(uVar8,piVar7 + 4);
      iVar5 = iVar5 + 1;
      iVar3 = local_e;
    } while (iVar5 <= iVar6);
  }
  return 1;
}


