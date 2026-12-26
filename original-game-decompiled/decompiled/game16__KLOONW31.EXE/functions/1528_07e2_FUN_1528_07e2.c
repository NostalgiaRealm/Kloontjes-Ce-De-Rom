
/* ==== FUN_1528_07e2 @ 1528:07e2 ==== 
 * signature: long __stdcall16far FUN_1528_07e2(undefined4 * param_1, long * param_2)
 * body: 1528:07e2-1528:0815
 */

long __stdcall16far FUN_1528_07e2(undefined4 *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = FUN_1450_0852((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),*param_2);
  if (lVar1 == 0) {
    FUN_15d0_8fba((uint)*param_2,(int)((ulong)*param_2 >> 0x10));
  }
  return lVar1;
}


