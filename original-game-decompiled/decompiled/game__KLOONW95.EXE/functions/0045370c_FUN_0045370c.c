
/* ==== FUN_0045370c @ 0045370c ==== 
 * signature: undefined4 __stdcall FUN_0045370c(int param_1, int * param_2)
 * body: 0045370c-0045375f
 */

undefined4 FUN_0045370c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_4;
  
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x18);
  if ((piVar2 == (int *)0x0) || (iVar3 = *(int *)(iVar1 + 0x24), iVar3 == 0)) {
    uVar4 = 0x80040050;
  }
  else {
    if (iVar3 == 1) {
      local_4 = FUN_00422290(piVar2);
    }
    else if (iVar3 == 2) {
      local_4 = FUN_00421e25(piVar2);
    }
    *param_2 = local_4 - *(int *)(iVar1 + 0x30);
  }
  return uVar4;
}


