
/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: undefined4 __stdcall FUN_10004490(int param_1, undefined4 param_2)
 * body: 10004490-100044a2
 */

undefined4 FUN_10004490(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


