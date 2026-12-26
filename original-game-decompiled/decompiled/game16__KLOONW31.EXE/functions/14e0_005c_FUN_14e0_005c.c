
/* ==== FUN_14e0_005c @ 14e0:005c ==== 
 * signature: undefined __stdcall16far FUN_14e0_005c(long * param_1)
 * body: 14e0:005c-14e0:0083
 */

void __stdcall16far FUN_14e0_005c(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1058_078a(*param_1,(long *)((long *)param_1)[1]);
  *param_1 = 0;
  ((long *)param_1)[1] = 0;
  return;
}


