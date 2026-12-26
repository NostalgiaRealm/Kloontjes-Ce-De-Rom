
/* ==== FUN_00453176 @ 00453176 ==== 
 * signature: undefined4 __stdcall FUN_00453176(int param_1, undefined4 * param_2)
 * body: 00453176-0045318f
 */

undefined4 FUN_00453176(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x18) = *param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_2[1];
  *(undefined4 *)(iVar1 + 0x20) = param_2[2];
  return 0;
}


