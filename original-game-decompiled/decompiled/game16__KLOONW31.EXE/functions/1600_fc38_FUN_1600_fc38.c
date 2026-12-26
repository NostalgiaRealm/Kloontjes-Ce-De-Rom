
/* ==== FUN_1600_fc38 @ 1600:fc38 ==== 
 * signature: undefined2 __cdecl16far FUN_1600_fc38(undefined4 param_1, long * param_2, int param_3, long * param_4)
 * body: 1600:fc38-1600:fc78
 */

undefined2 __cdecl16far FUN_1600_fc38(undefined4 param_1,long *param_2,int param_3,long *param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 != 0 || param_2 != (long *)0x0) {
    *param_2 = (long)*(int *)((int)param_1 + 0x10);
  }
  if (param_4 != (long *)0x0) {
    *param_4 = (long)*(int *)((int)param_1 + 0x12);
  }
  return 0;
}


