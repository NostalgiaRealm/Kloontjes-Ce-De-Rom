
/* ==== FUN_004e4821 @ 004e4821 ==== 
 * signature: undefined4 __stdcall FUN_004e4821(int param_1)
 * body: 004e4821-004e483c
 */

undefined4 FUN_004e4821(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 1) || (0x7e < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00535acc + param_1 * 4);
  }
  return uVar1;
}


