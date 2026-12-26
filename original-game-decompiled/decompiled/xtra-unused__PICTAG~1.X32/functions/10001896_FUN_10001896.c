
/* ==== FUN_10001896 @ 10001896 ==== 
 * signature: undefined4 __stdcall FUN_10001896(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 10001896-100018b8
 */

undefined4 FUN_10001896(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    *param_3 = 0x1868b8f0;
    param_3[1] = 0x11d0849f;
    param_3[2] = 0xa000fcb7;
    param_3[3] = 0x566908c9;
  }
  else {
    uVar1 = 0x80040001;
  }
  return uVar1;
}


