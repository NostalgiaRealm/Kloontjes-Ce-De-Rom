
/* ==== FUN_100053f0 @ 100053f0 ==== 
 * signature: undefined4 __stdcall FUN_100053f0(int param_1, undefined4 * param_2)
 * body: 100053f0-10005405
 */

undefined4 FUN_100053f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = *(undefined4 *)(iVar1 + 0x70);
  return *(undefined4 *)(iVar1 + 0x6c);
}


