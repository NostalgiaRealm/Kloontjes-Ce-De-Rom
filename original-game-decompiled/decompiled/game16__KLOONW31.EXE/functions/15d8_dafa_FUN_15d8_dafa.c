
/* ==== FUN_15d8_dafa @ 15d8:dafa ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_dafa(int param_1, undefined2 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 15d8:dafa-15d8:db45
 */

undefined2 __cdecl16far
FUN_15d8_dafa(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  *param_3 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x18);
  *param_4 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
  *param_5 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x20);
  return 0;
}


