
/* ==== FUN_1130_06b6 @ 1130:06b6 ==== 
 * signature: undefined __stdcall16far FUN_1130_06b6(long * param_1, int param_2)
 * body: 1130:06b6-1130:0746
 */

void __stdcall16far FUN_1130_06b6(long *param_1,int param_2)

{
  byte bVar1;
  undefined2 unaff_SS;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    if ((int)param_1[1] != 0) {
      bVar1 = *(byte *)((int)param_1 + 6);
      while (1 < (bVar1 & 0x3f)) {
        FUN_1130_0bc2(param_1,param_2);
        bVar1 = *(byte *)((int)param_1 + 6);
      }
      *(long *)&DAT_1628_0b40 = *(long *)&DAT_1628_0b40 - param_1[2];
      if ((*(byte *)((int)param_1 + 7) & 0x10) == 0) {
        FUN_10c0_056a((int)param_1[1]);
      }
      else if (*param_1 != 0) {
        FUN_1130_0468((int)*param_1,(int)((ulong)*param_1 >> 0x10));
      }
      *(undefined2 *)(param_1 + 1) = 0;
    }
    *param_1 = 0;
    param_1[2] = 0;
  }
  return;
}


