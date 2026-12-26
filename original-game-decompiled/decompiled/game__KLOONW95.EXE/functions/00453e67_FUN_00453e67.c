
/* ==== FUN_00453e67 @ 00453e67 ==== 
 * signature: undefined4 __stdcall FUN_00453e67(int param_1, undefined4 * param_2)
 * body: 00453e67-00453e8e
 */

undefined4 FUN_00453e67(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_0044a88a(param_2,*(int **)(*(int *)(param_1 + 4) + 0x18));
  if (cVar1 != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
  }
  return 0;
}


