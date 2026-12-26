
/* ==== FUN_00501833 @ 00501833 ==== 
 * signature: undefined4 __stdcall FUN_00501833(int * param_1)
 * body: 00501833-00501846
 */

undefined4 FUN_00501833(int *param_1)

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


