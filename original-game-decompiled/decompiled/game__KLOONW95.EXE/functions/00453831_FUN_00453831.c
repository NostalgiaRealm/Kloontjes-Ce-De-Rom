
/* ==== FUN_00453831 @ 00453831 ==== 
 * signature: undefined4 __stdcall FUN_00453831(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00453831-0045384e
 */

undefined4 FUN_00453831(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  *param_3 = *(undefined4 *)(iVar1 + 0x2c);
  return 0;
}


