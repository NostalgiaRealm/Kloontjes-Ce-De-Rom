
/* ==== FUN_0048bc6e @ 0048bc6e ==== 
 * signature: undefined4 __stdcall FUN_0048bc6e(int * param_1, undefined4 * param_2)
 * body: 0048bc6e-0048bc8b
 */

undefined4 FUN_0048bc6e(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(*param_1 + 10);
  *param_2 = CONCAT22(*(undefined2 *)(*param_1 + 8),uVar1);
  return CONCAT31((uint3)(byte)((ushort)uVar1 >> 8),1);
}


