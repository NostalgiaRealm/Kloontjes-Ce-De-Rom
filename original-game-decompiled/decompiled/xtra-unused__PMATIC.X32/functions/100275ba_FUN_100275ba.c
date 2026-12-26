
/* ==== FUN_100275ba @ 100275ba ==== 
 * signature: undefined __stdcall FUN_100275ba(void)
 * body: 100275ba-10027695
 */

void FUN_100275ba(void)

{
  byte bVar1;
  ushort uVar2;
  LONG LVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int nWidth;
  int nHeight;
  undefined4 local_8c [32];
  int local_c;
  int local_8;
  
  LVar3 = GetMenuCheckMarkDimensions();
  nWidth = (int)(short)LVar3;
  nHeight = (int)(short)((uint)LVar3 >> 0x10);
  if (0x20 < nWidth) {
    nWidth = 0x20;
  }
  local_c = nWidth + 0xf >> 4;
  local_8 = (nWidth + -4) / 2;
  if (0xc < local_8) {
    local_8 = 0xc;
  }
  if (0x20 < nHeight) {
    nHeight = 0x20;
  }
  pbVar5 = &DAT_10031720;
  FUN_100142cc(local_8c,0xff,0x80);
  bVar1 = (byte)local_8;
  local_8 = 5;
  puVar4 = (undefined1 *)((int)local_8c + (nHeight + -6 >> 1) * local_c * 2);
  local_c = local_c * 2;
  do {
    uVar2 = ~((ushort)*pbVar5 << (bVar1 & 0x1f));
    pbVar5 = pbVar5 + 1;
    *puVar4 = (char)(uVar2 >> 8);
    puVar4[1] = (char)uVar2;
    puVar4 = puVar4 + local_c;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  DAT_1002bf78 = CreateBitmap(nWidth,nHeight,1,1,local_8c);
  if (DAT_1002bf78 == (HBITMAP)0x0) {
    DAT_1002bf78 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7fe3);
  }
  return;
}


