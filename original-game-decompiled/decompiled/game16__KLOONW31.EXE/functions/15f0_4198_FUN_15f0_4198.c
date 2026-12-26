
/* ==== FUN_15f0_4198 @ 15f0:4198 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4198(undefined4 * param_1, long * param_2, int param_3)
 * body: 15f0:4198-15f0:4200
 */

void __stdcall16far FUN_15f0_4198(undefined4 *param_1,long *param_2,int param_3)

{
  if (param_3 != 0 || param_2 != (long *)0x0) {
    FUN_15f0_dd70((int)param_2,param_3);
    if (*(long *)((int)*param_2 + 8) == *(long *)0xbd30) {
      *(undefined4 *)0xbd30 = 0;
    }
    FUN_1058_0880((long *)*(undefined4 *)((int)*param_1 + 4));
    FUN_10d8_0324((long *)*(undefined4 *)((int)*param_2 + 8));
    FUN_1058_0774((long *)CONCAT22(param_3,param_2));
  }
  return;
}


