
/* ==== FUN_11d8_0c5e @ 11d8:0c5e ==== 
 * signature: undefined __stdcall16far FUN_11d8_0c5e(long * param_1, int param_2)
 * body: 11d8:0c5e-11d8:0c84
 */

void __stdcall16far FUN_11d8_0c5e(long *param_1,int param_2)

{
  if (param_2 != 0 || param_1 != (long *)0x0) {
    *(undefined1 *)((int)*param_1 + 0x16) = 0;
    FUN_1058_0774((long *)CONCAT22(param_2,param_1));
  }
  return;
}


