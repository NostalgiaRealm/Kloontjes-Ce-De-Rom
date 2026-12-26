
/* ==== FUN_15d0_fa06 @ 15d0:fa06 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_fa06(long * param_1, long * param_2, undefined2 param_3)
 * body: 15d0:fa06-15d0:fa3c;15d0:fa3e-15d0:fa44
 */

undefined2 __stdcall16far FUN_15d0_fa06(long *param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_15d0_f98a((long *)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  if (iVar1 != 0) {
    FUN_1058_0774((long *)*param_2);
    *param_2 = 0;
    return 1;
  }
  return 0;
}


