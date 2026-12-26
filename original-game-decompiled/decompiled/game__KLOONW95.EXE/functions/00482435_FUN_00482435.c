
/* ==== FUN_00482435 @ 00482435 ==== 
 * signature: undefined __stdcall FUN_00482435(int param_1)
 * body: 00482435-00482484
 */

void FUN_00482435(int param_1)

{
  while( true ) {
    if (DAT_005349d6 == param_1) {
      if (DAT_005349ec != DAT_005349bc) {
        FUN_00482bfe(DAT_005349ec);
      }
      DAT_005349fe = 7;
      return;
    }
    if (DAT_005349d6 < 0) break;
    FUN_004822cd();
    FUN_00482307();
  }
  return;
}


