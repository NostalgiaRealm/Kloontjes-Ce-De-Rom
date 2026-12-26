
/* ==== FUN_004a4ba2 @ 004a4ba2 ==== 
 * signature: undefined __stdcall FUN_004a4ba2(void)
 * body: 004a4ba2-004a4c27
 */

void FUN_004a4ba2(void)

{
  char cVar1;
  undefined *local_4;
  
  if ((DAT_00531902 == 6) && (DAT_00531904 != DAT_0052e588)) {
    DAT_0052e588 = DAT_00531904;
  }
  if (DAT_0052e588 != (undefined *)0x0) {
    FUN_004dc5bc(&local_4);
    FUN_004debdf(DAT_0052e588);
    cVar1 = FUN_0049a943(&DAT_00531902,(int)DAT_0052e588,DAT_005318fa);
    if (cVar1 == '\0') {
      FUN_004dc5cc((short *)&DAT_0053190c);
      if (DAT_0053180e == DAT_0052e588) {
        FUN_004a4b49();
      }
    }
    FUN_004debdf(local_4);
  }
  return;
}


