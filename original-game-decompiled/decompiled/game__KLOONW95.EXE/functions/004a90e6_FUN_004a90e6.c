
/* ==== FUN_004a90e6 @ 004a90e6 ==== 
 * signature: undefined4 __stdcall FUN_004a90e6(short param_1)
 * body: 004a90e6-004a910e
 */

undefined4 FUN_004a90e6(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00529b3c <= param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 6 + DAT_00529b40);
  }
  return uVar1;
}


