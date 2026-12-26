
/* ==== FUN_004d0c82 @ 004d0c82 ==== 
 * signature: undefined __stdcall FUN_004d0c82(int param_1)
 * body: 004d0c82-004d0e0e
 */

void FUN_004d0c82(int param_1)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  ushort uVar4;
  BOOL BVar5;
  ushort *puVar6;
  int iVar7;
  HDC hdc;
  CHAR local_cc [128];
  tagPDA local_4c;
  int *local_8;
  
  bVar3 = true;
  _memset(&local_4c,0,0x42);
  local_4c.hwndOwner = DAT_005371b4;
  local_4c.lStructSize = 0x42;
  local_4c.Flags = 0x500;
  BVar5 = PrintDlgA(&local_4c);
  if (BVar5 == 0) {
    local_4c.hDC = (HDC)0x0;
    if ((DAT_0052ab68 != (int *)0x0) && (DAT_0052ab80 == '\0')) {
      bVar3 = false;
    }
  }
  else if ((local_4c.hDevNames != (HGLOBAL)0x0) &&
          (puVar6 = GlobalLock(local_4c.hDevNames), puVar6 != (ushort *)0x0)) {
    uVar4 = *puVar6;
    uVar1 = puVar6[1];
    iVar7 = lstrcmpiA((LPCSTR)((uint)uVar4 + (int)puVar6),&DAT_0052ab80);
    if ((iVar7 == 0) &&
       (iVar7 = lstrcmpiA((LPCSTR)((uint)uVar1 + (int)puVar6),&DAT_0052aba0), iVar7 == 0)) {
      bVar3 = false;
    }
    else {
      lstrcpyA(&DAT_0052ab80,(LPCSTR)((uint)uVar4 + (int)puVar6));
      lstrcpyA(&DAT_0052aba0,(LPCSTR)((uint)uVar1 + (int)puVar6));
    }
    GlobalUnlock(local_4c.hDevNames);
  }
  if ((bVar3) || (param_1 != 0)) {
    FUN_004d0a56(&DAT_0052ab68);
    uVar4 = FUN_004d0537(1,0);
    EnumFontsA(DAT_0052adb8,(LPCSTR)0x0,DAT_0052719c,0x52ab68);
    if (local_4c.hDC != (HDC)0x0) {
      EnumFontsA(local_4c.hDC,(LPCSTR)0x0,DAT_0052719c,0x52ab68);
    }
    FUN_004d0a7b(DAT_0052ab68);
    local_8 = DAT_0052ab68;
    if (DAT_0052ab68 != (int *)0x0) {
      do {
        piVar2 = (int *)*local_8;
        lstrcpyA(local_cc,(LPCSTR)(local_8 + 6));
        hdc = DAT_0052adb8;
        if (local_4c.hDC != (HDC)0x0) {
          hdc = local_4c.hDC;
        }
        EnumFontsA(hdc,local_cc,FUN_004d04a6,(LPARAM)&local_8);
        local_8 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    FUN_004d0537(0,uVar4);
  }
  if (local_4c.hDC != (HDC)0x0) {
    DeleteDC(local_4c.hDC);
  }
  return;
}


