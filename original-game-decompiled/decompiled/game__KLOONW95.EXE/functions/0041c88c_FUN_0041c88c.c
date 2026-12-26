
/* ==== FUN_0041c88c @ 0041c88c ==== 
 * signature: undefined __stdcall FUN_0041c88c(int * param_1)
 * body: 0041c88c-0041c8cc
 */

void FUN_0041c88c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *param_1;
  if (*(uint **)(iVar2 + 0x34) != (uint *)0x0) {
    iVar3 = FUN_005038a0(*(uint **)(iVar2 + 0x34));
  }
  if (*(uint **)(iVar2 + 0x38) != (uint *)0x0) {
    iVar1 = FUN_005038a0(*(uint **)(iVar2 + 0x38));
    iVar3 = iVar3 + iVar1;
  }
  if (*(uint **)(iVar2 + 0x3c) != (uint *)0x0) {
    iVar2 = FUN_005038a0(*(uint **)(iVar2 + 0x3c));
    iVar3 = iVar3 + iVar2;
  }
  *(int *)((int)param_1 + 0x1a) = iVar3;
  return;
}


