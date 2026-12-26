
/* ==== FUN_1520_08d6 @ 1520:08d6 ==== 
 * signature: undefined4 __stdcall16far FUN_1520_08d6(undefined4 * param_1, undefined2 param_2)
 * body: 1520:08d6-1520:0912;1520:0914-1520:091b
 */

undefined4 __stdcall16far FUN_1520_08d6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  undefined4 uVar2;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar1 != 0) {
    iVar1 = FUN_1040_058e(10,*param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_13d0_0898(*param_1);
      return uVar2;
    }
  }
  return 0;
}


