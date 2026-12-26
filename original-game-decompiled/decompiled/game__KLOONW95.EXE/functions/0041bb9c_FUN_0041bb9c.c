
/* ==== FUN_0041bb9c @ 0041bb9c ==== 
 * signature: undefined __stdcall FUN_0041bb9c(int * param_1)
 * body: 0041bb9c-0041bc44
 */

void FUN_0041bb9c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)param_1 + 10);
  iVar2 = *param_1;
  FUN_00418954(param_1);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  if (*(int *)((int)param_1 + 0x1a) == 0) {
    if (*(uint **)(iVar1 + 0x10) != (uint *)0x0) {
      puVar3 = FUN_00503027(*(uint **)(iVar1 + 0x10),1);
      *(undefined4 **)(iVar2 + 0x10) = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0041bc01;
    }
    if (*(uint **)(iVar1 + 0x18) != (uint *)0x0) {
      puVar3 = FUN_00503027(*(uint **)(iVar1 + 0x18),1);
      *(undefined4 **)(iVar2 + 0x18) = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0041bc01;
    }
    if (*(uint **)(iVar1 + 0x1c) == (uint *)0x0) {
      return;
    }
    puVar3 = FUN_00503027(*(uint **)(iVar1 + 0x1c),1);
    *(undefined4 **)(iVar2 + 0x1c) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      return;
    }
  }
LAB_0041bc01:
  if (*(uint **)(iVar2 + 0x10) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(iVar2 + 0x10));
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(uint **)(iVar2 + 0x18) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  if (*(uint **)(iVar2 + 0x1c) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0xffffff94;
  return;
}


