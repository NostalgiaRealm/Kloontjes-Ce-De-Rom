
/* ==== FUN_004848f0 @ 004848f0 ==== 
 * signature: undefined4 __stdcall FUN_004848f0(undefined4 * param_1, int param_2)
 * body: 004848f0-00484912
 */

undefined4 FUN_004848f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((0 < param_2) && (iVar1 = FUN_004848a6(param_1), param_2 <= iVar1)) {
    return 0;
  }
  return 0x800407d8;
}


