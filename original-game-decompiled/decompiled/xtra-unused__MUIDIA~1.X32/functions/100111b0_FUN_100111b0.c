
/* ==== FUN_100111b0 @ 100111b0 ==== 
 * signature: undefined __stdcall FUN_100111b0(void)
 * body: 100111b0-10011237
 */

void FUN_100111b0(void)

{
  LOGFONTA *pLVar1;
  HGDIOBJ h;
  int iVar2;
  LOGFONTA local_3c;
  
  pLVar1 = &local_3c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    pLVar1->lfHeight = 0;
    pLVar1 = (LOGFONTA *)((int)pLVar1 + 4);
  }
  h = GetStockObject(0xd);
  GetObjectA(h,0x3c,&local_3c);
  local_3c.lfWidth = 0;
  if (((local_3c.lfCharSet == '\0') || (local_3c.lfCharSet == '\x01')) ||
     (local_3c.lfCharSet == 0xff)) {
    local_3c.lfHeight = -9;
    local_3c.lfWeight = 400;
    local_3c.lfPitchAndFamily = ' ';
    _strncpy(local_3c.lfFaceName,s_MS_Sans_Serif_1002b014,0x20);
  }
  else {
    local_3c.lfHeight = -0xc;
    local_3c.lfFaceName[0] = '\0';
  }
  CreateFontIndirectA(&local_3c);
  return;
}


