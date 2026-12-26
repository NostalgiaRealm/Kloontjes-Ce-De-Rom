
/* ==== FUN_10018590 @ 10018590 ==== 
 * signature: undefined __stdcall FUN_10018590(void)
 * body: 10018590-100185c3
 */

void FUN_10018590(void)

{
  int iVar1;
  
  iVar1 = DAT_1002b1bc;
  DAT_1002b1c0 = DAT_1002b1c0 + -1;
  if (DAT_1002b1c0 == 0) {
    if (DAT_1002b1bc != 0) {
      FUN_100039a0(DAT_1002b1bc);
      FUN_10013d60(iVar1);
    }
    DAT_1002b1bc = 0;
    FUN_10017270();
  }
  return;
}


