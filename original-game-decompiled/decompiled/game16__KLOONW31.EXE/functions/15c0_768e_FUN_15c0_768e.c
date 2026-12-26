
/* ==== FUN_15c0_768e @ 15c0:768e ==== 
 * signature: undefined __stdcall16far FUN_15c0_768e(int param_1, undefined2 param_2)
 * body: 15c0:768e-15c0:7726
 */

void __stdcall16far FUN_15c0_768e(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = *(int *)(param_1 + 6);
  piVar1 = (int *)*(undefined4 *)(param_1 + 0x1e);
  if (((int *)piVar1)[1] == 0 && *piVar1 == 0) {
    iVar2 = 0x7d5;
    local_8 = -0x7ffc;
  }
  else {
    if (*(long *)(*(int *)(param_1 + 4) + 8) == 0) {
      iVar2 = FUN_1450_320c();
    }
    else {
      iVar2 = FUN_1450_324a();
    }
    if ((iVar2 == 2000) && (local_8 == -0x7ffc)) {
      iVar2 = 0x7d5;
    }
  }
  *(int *)(param_1 + 0x1a) = iVar2;
  *(int *)(param_1 + 0x1c) = local_8;
  return;
}


