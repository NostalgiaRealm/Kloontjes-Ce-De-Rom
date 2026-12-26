
/* ==== FUN_00447b7d @ 00447b7d ==== 
 * signature: undefined4 __stdcall FUN_00447b7d(int param_1, undefined4 * param_2)
 * body: 00447b7d-00447bab
 */

undefined4 FUN_00447b7d(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 1) || (0x78 < param_1)) {
    *param_2 = 0x800407d8;
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    uVar1 = 1;
  }
  return uVar1;
}


