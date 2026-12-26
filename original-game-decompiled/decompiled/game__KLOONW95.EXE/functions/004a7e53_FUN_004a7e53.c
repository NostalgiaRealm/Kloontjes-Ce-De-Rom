
/* ==== FUN_004a7e53 @ 004a7e53 ==== 
 * signature: undefined4 __stdcall FUN_004a7e53(int param_1)
 * body: 004a7e53-004a7e78
 */

undefined4 FUN_004a7e53(int param_1)

{
  undefined4 uVar1;
  
  *DAT_0053741c = 0;
  if (param_1 == 0) {
    *DAT_0053741c = 0xff93;
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 10);
  }
  return uVar1;
}


