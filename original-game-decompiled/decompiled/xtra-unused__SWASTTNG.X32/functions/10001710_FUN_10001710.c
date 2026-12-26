
/* ==== FUN_10001710 @ 10001710 ==== 
 * signature: undefined4 __stdcall FUN_10001710(int * param_1)
 * body: 10001710-100017d6
 */

undefined4 FUN_10001710(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10001340((int *)0x0,thunk_FUN_10001600,thunk_FUN_10001690,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}


