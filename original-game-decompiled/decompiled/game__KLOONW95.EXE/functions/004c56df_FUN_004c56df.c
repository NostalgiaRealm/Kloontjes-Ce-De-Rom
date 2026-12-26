
/* ==== FUN_004c56df @ 004c56df ==== 
 * signature: undefined __stdcall FUN_004c56df(void)
 * body: 004c56df-004c5723
 */

void FUN_004c56df(void)

{
  HGDIOBJ ho;
  short sVar1;
  
  sVar1 = 0;
  do {
    ho = (HGDIOBJ)(&DAT_005367b0)[sVar1];
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      (&DAT_005367b0)[sVar1] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 5);
  if (DAT_0052a474 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052a474);
    DAT_0052a474 = (HGDIOBJ)0x0;
  }
  return;
}


