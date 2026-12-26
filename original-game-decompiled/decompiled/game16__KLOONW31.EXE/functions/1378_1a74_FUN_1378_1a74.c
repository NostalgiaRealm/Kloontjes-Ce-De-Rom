
/* ==== FUN_1378_1a74 @ 1378:1a74 ==== 
 * signature: uint * __stdcall16far FUN_1378_1a74(long * param_1, int param_2, undefined4 param_3)
 * body: 1378:1a74-1378:1ade
 */

uint * __stdcall16far FUN_1378_1a74(long *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  
  puVar1 = (uint *)0x0;
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    FUN_10a0_03e6(1,(int *)CONCAT22(param_2,param_1));
    FUN_10a0_01d2((undefined1 *)0x0,1,(long *)CONCAT22(param_2,param_1));
    puVar1 = FUN_1378_1ece((int)param_3,(int)((ulong)param_3 >> 0x10),
                           (long *)CONCAT22(param_2,param_1));
    FUN_10a0_01d2((undefined1 *)0x0,0,(long *)CONCAT22(param_2,param_1));
    FUN_10a0_03e6(0,(int *)CONCAT22(param_2,param_1));
  }
  return puVar1;
}


