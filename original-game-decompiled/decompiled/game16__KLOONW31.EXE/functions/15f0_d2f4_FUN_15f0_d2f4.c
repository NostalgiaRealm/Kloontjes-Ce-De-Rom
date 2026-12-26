
/* ==== FUN_15f0_d2f4 @ 15f0:d2f4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_d2f4(long * param_1)
 * body: 15f0:d2f4-15f0:d333
 */

void __stdcall16far FUN_15f0_d2f4(long *param_1)

{
  if (*(long *)((int)*param_1 + 0x18) != 0) {
    FUN_15f0_d21a((long *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x10));
  FUN_1058_0774(param_1);
  return;
}


