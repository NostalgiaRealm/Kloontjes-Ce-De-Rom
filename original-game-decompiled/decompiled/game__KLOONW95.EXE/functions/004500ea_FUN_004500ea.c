
/* ==== FUN_004500ea @ 004500ea ==== 
 * signature: undefined4 __stdcall FUN_004500ea(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004500ea-00450117
 */

undefined4 FUN_004500ea(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(*piVar1 + 0x18);
  *param_3 = *(undefined4 *)(*piVar1 + 0x1c);
  *param_4 = *(undefined4 *)(*piVar1 + 0x20);
  return 0;
}


