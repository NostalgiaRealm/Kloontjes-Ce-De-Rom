
/* ==== FUN_00500acd @ 00500acd ==== 
 * signature: undefined __stdcall FUN_00500acd(short param_1)
 * body: 00500acd-00500bd9
 */

void FUN_00500acd(short param_1)

{
  short sVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  CHAR local_154 [256];
  CHAR local_54 [80];
  
  if (((param_1 != 0) && (BVar2 = IsZoomed(DAT_005371b4), BVar2 == 0)) &&
     (uVar3 = GetWindowLongA(DAT_005371b4,-0x10), (uVar3 & 0xc00000) != 0xc00000)) {
    LoadStringA(DAT_005373f8,0x880,local_54,0x50);
    LoadStringA(DAT_005373f8,0xc,local_154,0x100);
    MessageBoxA((HWND)0x0,local_154,local_54,0x2030);
    return;
  }
  pHVar5 = (HWND)0x0;
  if (DAT_0052b35c != 0) {
    pHVar5 = FUN_00500d66(DAT_005371b4);
  }
  if (param_1 == 0) {
    SetMenu(DAT_005371b4,(HMENU)0x0);
    sVar1 = 2;
  }
  else {
    iVar4 = GetMenuItemCount(DAT_0052cfc4);
    if (iVar4 != 0) {
      SetMenu(DAT_005371b4,DAT_0052cfc4);
    }
    sVar1 = 1;
  }
  FUN_005009cc(sVar1);
  FUN_005004c8((short)DAT_005360c0,(short)DAT_005360c4);
  if (pHVar5 != (HWND)0x0) {
    FUN_00500e2a(pHVar5);
  }
  return;
}


