
/* ==== FUN_15d0_f42c @ 15d0:f42c ==== 
 * signature: undefined __stdcall16far FUN_15d0_f42c(undefined2 * param_1)
 * body: 15d0:f42c-15d0:f44a
 */

void __stdcall16far FUN_15d0_f42c(undefined2 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_1178_0e00(3,0x5f36);
  *param_1 = (int *)piVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)piVar1 >> 0x10);
  return;
}


