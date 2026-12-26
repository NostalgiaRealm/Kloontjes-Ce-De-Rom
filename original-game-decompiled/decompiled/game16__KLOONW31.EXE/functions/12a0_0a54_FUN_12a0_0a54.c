
/* ==== FUN_12a0_0a54 @ 12a0:0a54 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0a54(int param_1)
 * body: 12a0:0a54-12a0:0aab
 */

void __stdcall16far FUN_12a0_0a54(int param_1)

{
  long *plVar1;
  undefined4 local_6;
  
  *(undefined2 *)(param_1 * 2 + -0xf3c) = 0xffff;
  *(undefined4 *)(param_1 * 4 + -0xebc) = 0xffffffff;
  plVar1 = (long *)(param_1 * 4 + -0xdbc);
  local_6 = (long *)CONCAT22(DAT_1628_1d3c,plVar1);
  if (*plVar1 != 0) {
    FUN_1138_005a((int)*plVar1,(int)((ulong)*plVar1 >> 0x10));
    *local_6 = 0;
  }
  return;
}


