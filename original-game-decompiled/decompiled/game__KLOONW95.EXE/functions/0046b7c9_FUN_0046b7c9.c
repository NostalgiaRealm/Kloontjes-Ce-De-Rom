
/* ==== FUN_0046b7c9 @ 0046b7c9 ==== 
 * signature: undefined __stdcall FUN_0046b7c9(void)
 * body: 0046b7c9-0046b867
 */

void FUN_0046b7c9(void)

{
  int iVar1;
  uint uVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  BOOL BVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 local_3c [23];
  byte local_25;
  
  FUN_0046b77b(local_3c);
  DAT_00534178 = (ushort)local_25;
  iVar1 = FUN_0046b6fd(DAT_00534178);
  DAT_00528a70 = (undefined2)iVar1;
  iVar1 = FUN_0046b7ba(DAT_00534178);
  DAT_00528a6c = (undefined2)iVar1;
  uVar2 = FUN_0046b73c(DAT_00534178);
  if ((short)uVar2 != 0) {
    hMem = GlobalAlloc(0x40,0x400);
    *(HGLOBAL *)(&DAT_00534180 + (uVar2 & 0xffff) * 4) = hMem;
    if (hMem != (HGLOBAL)0x0) {
      pvVar3 = GlobalLock(hMem);
      if (pvVar3 != (LPVOID)0x0) {
        uVar6 = 0;
        do {
          BVar4 = IsDBCSLeadByte((BYTE)uVar6);
          uVar5 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(BOOL *)((int)pvVar3 + uVar5 * 4) = BVar4;
        } while (uVar6 < 0x100);
      }
      GlobalUnlock(*(HGLOBAL *)(&DAT_00534180 + (uVar2 & 0xffff) * 4));
    }
  }
  return;
}


