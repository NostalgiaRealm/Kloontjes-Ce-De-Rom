
/* ==== FUN_004fb979 @ 004fb979 ==== 
 * signature: undefined4 __stdcall FUN_004fb979(int * param_1)
 * body: 004fb979-004fb987
 */

undefined4 FUN_004fb979(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  return CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)(*piVar1 + (int)piVar1));
}


