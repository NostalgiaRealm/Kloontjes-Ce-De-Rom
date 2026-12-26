
/* ==== FUN_004c1f4a @ 004c1f4a ==== 
 * signature: undefined __stdcall FUN_004c1f4a(undefined * param_1)
 * body: 004c1f4a-004c2079
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1f4a(undefined *param_1)

{
  int iEscape;
  
  DAT_0052a2c8 = 0;
  DAT_005367e8 = 0;
  DAT_0052ad28 = 0;
  DAT_0052a2cc = 0;
  if (DAT_005352ac == 0) {
    if (DAT_00535308 != 0) goto LAB_004c1fbe;
    if (DAT_00537420 != 3) {
      EndDoc(DAT_0052a358);
      goto LAB_004c1fbe;
    }
    iEscape = 0xb;
  }
  else {
    if (DAT_00537420 != 3) {
      AbortDoc(DAT_0052a358);
      goto LAB_004c1fbe;
    }
    iEscape = 2;
  }
  Escape(DAT_0052a358,iEscape,0,(LPCSTR)0x0,(LPVOID)0x0);
LAB_004c1fbe:
  FUN_004c1b14();
  if (DAT_0052a364 != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_0052a364);
    }
    DAT_0052a364 = 0;
  }
  if (param_1 != (undefined *)0x0) {
    if (DAT_005369a8 < 3) {
      FUN_004dc150(param_1);
    }
    else {
      FUN_004dc089(param_1);
    }
    if (param_1[0xb0] != '\0') {
      FUN_004a7e1b((uint)param_1);
    }
  }
  if (DAT_0052a35c != (HDC)0x0) {
    DeleteDC(DAT_0052a35c);
    DAT_0052a35c = (HDC)0x0;
  }
  if (DAT_0052a358 != (HDC)0x0) {
    DeleteDC(DAT_0052a358);
    DAT_0052a358 = (HDC)0x0;
  }
  _DAT_0052a37c = 1;
  DAT_0052a2bc = 0;
  DAT_0052a2b8 = 0;
  DAT_0052a2c0 = 0;
  FUN_004628db(DAT_005371b4);
  return;
}


