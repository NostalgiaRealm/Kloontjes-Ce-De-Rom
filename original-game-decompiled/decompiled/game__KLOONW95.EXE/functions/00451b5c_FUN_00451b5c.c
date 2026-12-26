
/* ==== FUN_00451b5c @ 00451b5c ==== 
 * signature: undefined4 __stdcall FUN_00451b5c(int param_1, undefined4 * param_2)
 * body: 00451b5c-00451b70
 */

undefined4 FUN_00451b5c(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


