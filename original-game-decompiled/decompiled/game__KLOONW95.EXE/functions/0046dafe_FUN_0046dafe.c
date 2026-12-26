
/* ==== FUN_0046dafe @ 0046dafe ==== 
 * signature: undefined __stdcall FUN_0046dafe(uint * param_1, short param_2, short param_3)
 * body: 0046dafe-0046db4b
 */

void FUN_0046dafe(uint *param_1,short param_2,short param_3)

{
  DAT_00534258 = *(undefined4 *)(*param_1 + 8);
  if (0x7f < param_3) {
    FUN_0046daeb(param_1);
  }
  FUN_0046daeb(param_1);
  if (0 < param_2) {
    do {
      FUN_0046daeb(param_1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


