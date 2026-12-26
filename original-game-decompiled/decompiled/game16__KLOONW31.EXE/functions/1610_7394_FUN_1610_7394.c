
/* ==== FUN_1610_7394 @ 1610:7394 ==== 
 * signature: undefined __stdcall16far FUN_1610_7394(int param_1)
 * body: 1610:7394-1610:7402;1610:7404-1610:743e;1610:7440-1610:7479
 */

void __stdcall16far FUN_1610_7394(int param_1)

{
  int iVar1;
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_152 [256];
  undefined1 local_52 [78];
  int local_4;
  
  if (param_1 != 0) {
    unaff_CS = 0x1778;
    iVar1 = ISZOOMED();
    if (iVar1 == 0) {
      unaff_CS = 0x1778;
      GETWINDOWLONG();
      if ((extraout_DX & 0xc0) != 0xc0) {
        LOADSTRING(0x1778,0x50,local_52,unaff_SS,0x880);
        LOADSTRING(0x1778,0x100,local_152,unaff_SS,0xc);
        MESSAGEBOX(0x1778,0x2030,local_52,unaff_SS,local_152,unaff_SS);
        return;
      }
    }
  }
  local_4 = 0;
  if (DAT_1628_1162 != 0) {
    local_4 = FUN_1610_7612(DAT_1628_2bf6);
  }
  if (param_1 == 0) {
    SETMENU(unaff_CS,0);
    iVar1 = 2;
  }
  else {
    iVar1 = GETMENUITEMCOUNT();
    if (iVar1 != 0) {
      SETMENU(0x1778,DAT_1628_2526);
    }
    iVar1 = 1;
  }
  FUN_1610_72aa(iVar1);
  FUN_1610_6d9e(*(undefined4 *)0xec90);
  if (local_4 != 0) {
    FUN_1610_76d2();
  }
  return;
}


