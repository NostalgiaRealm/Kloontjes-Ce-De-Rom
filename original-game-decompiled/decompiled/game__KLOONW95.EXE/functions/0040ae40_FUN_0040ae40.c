
/* ==== FUN_0040ae40 @ 0040ae40 ==== 
 * signature: int __stdcall FUN_0040ae40(int * param_1)
 * body: 0040ae40-0040ae77
 */

int FUN_0040ae40(int *param_1)

{
  if (*param_1 == 0) {
    *param_1 = (int)(&DAT_005371d0 + (uint)DAT_005271d4 * 4);
    DAT_005271d4 = DAT_005271d4 + 1;
    if (0xf < DAT_005271d4) {
      DAT_005271d4 = 0x10;
    }
  }
  return *param_1;
}


