
/* ==== FUN_1000f050 @ 1000f050 ==== 
 * signature: undefined __stdcall FUN_1000f050(undefined4 * param_1)
 * body: 1000f050-1000f0a2
 */

void FUN_1000f050(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)*param_1;
  puVar5 = puVar6 + (*(int *)((int)param_1 + 0x2e) - *(int *)((int)param_1 + 0x36)) *
                    (int)*(short *)(param_1 + 1);
  iVar2 = (*(int *)((int)param_1 + 0x32) * (int)*(short *)(param_1 + 1) * 2 - (int)puVar5) +
          (int)puVar6;
  iVar3 = iVar2 >> 1;
  iVar4 = iVar3;
  if (0 < iVar3) {
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(undefined4 *)((int)param_1 + 0x2e) = *(undefined4 *)((int)param_1 + 0x36);
  *(int *)((int)param_1 + 0x32) =
       (int)(CONCAT44(iVar2 >> 0x1f,iVar3) / (longlong)(int)*(short *)(param_1 + 1));
  return;
}


