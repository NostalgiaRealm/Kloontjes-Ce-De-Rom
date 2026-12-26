
/* ==== FUN_15c0_1e80 @ 15c0:1e80 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_1e80(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:1e80-15c0:1eb9
 */

undefined2 __stdcall16far FUN_15c0_1e80(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(int *)*param_1 == 0) {
    uVar2 = FUN_1440_10ba(param_1,param_2);
    return uVar2;
  }
  iVar1 = *(int *)*param_1 + -1;
  if (iVar1 != 0) {
    return CONCAT11((char)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_13c0_0b7e(param_1,param_2);
  return uVar2;
}


