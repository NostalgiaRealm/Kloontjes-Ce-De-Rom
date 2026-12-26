
/* ==== FUN_004c2367 @ 004c2367 ==== 
 * signature: undefined __stdcall FUN_004c2367(void)
 * body: 004c2367-004c2427
 */

void FUN_004c2367(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  FUN_004debdf(DAT_005369a4);
  FUN_004d8582(DAT_0052a358,(HGDIOBJ)0x0);
  if (DAT_0052a2cc == 0) {
    if (DAT_00537420 == 3) {
      iVar1 = Escape(DAT_0052a358,1,0,(LPCSTR)0x0,(LPVOID)0x0);
      sVar2 = (short)iVar1;
    }
    else {
      iVar1 = EndPage(DAT_0052a358);
      sVar2 = (short)iVar1;
    }
  }
  else {
    iVar1 = IsRectEmpty((RECT *)&DAT_005369c0);
    while (iVar1 == 0) {
      iVar1 = Escape(DAT_0052a358,3,0,(LPCSTR)0x0,&DAT_005369c0);
      sVar2 = (short)iVar1;
      if ((short)iVar1 == 0) {
        sVar2 = -1;
      }
      iVar1 = IsRectEmpty((RECT *)&DAT_005369c0);
    }
  }
  DAT_0052a380 = 0;
  if ((*DAT_00537434 == 0) && ((sVar2 < 0 || (DAT_00535308 != 0)))) {
    *DAT_00537434 = 0x80;
  }
  return;
}


