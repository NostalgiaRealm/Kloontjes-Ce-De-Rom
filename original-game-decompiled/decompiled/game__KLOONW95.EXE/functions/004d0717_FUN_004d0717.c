
/* ==== FUN_004d0717 @ 004d0717 ==== 
 * signature: undefined4 __stdcall FUN_004d0717(char param_1)
 * body: 004d0717-004d0742
 */

undefined4 FUN_004d0717(char param_1)

{
  do {
    if (*DAT_0053550c == param_1) {
      return 1;
    }
    DAT_0053550c = DAT_0053550c + 1;
  } while (DAT_0053550c < DAT_00535508);
  return 0;
}


