
/* ==== FUN_004f9e0a @ 004f9e0a ==== 
 * signature: undefined __stdcall FUN_004f9e0a(undefined4 param_1, undefined4 * param_2)
 * body: 004f9e0a-004f9e4b
 */

void FUN_004f9e0a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x10) != (int *)0x0)) {
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined4 **)(iVar1 + 0x14) = param_2;
    FUN_00435037(param_2,*(int **)(iVar1 + 0x10));
    FUN_004f9e91(param_1,'\x01');
  }
  FUN_0043498e(param_1);
  return;
}


