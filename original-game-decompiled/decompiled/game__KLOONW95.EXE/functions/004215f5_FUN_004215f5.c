
/* ==== FUN_004215f5 @ 004215f5 ==== 
 * signature: undefined __stdcall FUN_004215f5(int * param_1)
 * body: 004215f5-0042167e
 */

void FUN_004215f5(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  piVar1 = (int *)((int)param_1 + 0x1a);
  iVar2 = *param_1;
  *piVar1 = 0x40;
  if (*(int *)(iVar2 + 0x18) == 0) {
    if (*(uint **)(iVar2 + 0x2c) == (uint *)0x0) {
      *piVar1 = 0;
    }
    else {
      iVar2 = FUN_005038a0(*(uint **)(iVar2 + 0x2c));
      *piVar1 = iVar2 + 0x40;
    }
  }
  else {
    if ((*(byte *)(iVar2 + 0xd) & 8) == 0) {
      iVar2 = FUN_00417862(param_1);
      *piVar1 = iVar2 + 0x40;
    }
    iVar2 = FUN_0044c7cb(*(int **)(*param_1 + 0x18),&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 + local_8;
    }
    local_8 = 0;
    iVar2 = FUN_0044c96f(*(int **)(*param_1 + 0x18),&local_8);
    if (iVar2 == 0) {
      *piVar1 = *piVar1 + local_8;
    }
  }
  return;
}


