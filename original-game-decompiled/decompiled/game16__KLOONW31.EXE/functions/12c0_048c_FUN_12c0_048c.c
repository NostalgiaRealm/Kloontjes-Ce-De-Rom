
/* ==== FUN_12c0_048c @ 12c0:048c ==== 
 * signature: undefined __stdcall16far FUN_12c0_048c(uint param_1)
 * body: 12c0:048c-12c0:04fa
 */

void __stdcall16far FUN_12c0_048c(uint param_1)

{
  if ((int)DAT_1628_0f5e < (int)param_1) {
    if (DAT_1628_0f56 != (int *)0x0) {
      FUN_1138_005a((int)(int *)DAT_1628_0f56,(int)((ulong)DAT_1628_0f56 >> 0x10));
      DAT_1628_0f56 = (int *)0x0;
    }
    if (DAT_1628_0f5a != (int *)0x0) {
      FUN_1138_005a((int)(int *)DAT_1628_0f5a,(int)((ulong)DAT_1628_0f5a >> 0x10));
      DAT_1628_0f5a = (int *)0x0;
    }
    DAT_1628_0f5e = param_1;
    DAT_1628_0f56 = FUN_1138_03fc((ulong)param_1);
    DAT_1628_0f5a = FUN_1138_03fc((ulong)(DAT_1628_0f5e * 2));
  }
  return;
}


