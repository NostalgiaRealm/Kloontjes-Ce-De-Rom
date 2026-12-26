
/* ==== FUN_0045ccd9 @ 0045ccd9 ==== 
 * signature: undefined4 __stdcall FUN_0045ccd9(int * param_1)
 * body: 0045ccd9-0045ccec
 */

undefined4 FUN_0045ccd9(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}


