
/* ==== FUN_005009cc @ 005009cc ==== 
 * signature: undefined __stdcall FUN_005009cc(short param_1)
 * body: 005009cc-00500a82
 */

void FUN_005009cc(short param_1)

{
  BOOL BVar1;
  UINT uFlags;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_0052b360 != param_1) {
    FUN_0050057e(&local_1c);
    DAT_0052b360 = param_1;
    BVar1 = IsZoomed(DAT_005371b4);
    if (BVar1 != 0) {
      FUN_00500617(&local_14);
      FUN_0050057e(&local_c);
      if (local_18 < local_8) {
        SetWindowPos(DAT_005371b4,(HWND)0x0,local_c,local_8,0,0,0x15);
        uFlags = 0x16;
        local_8 = 0;
        local_c = 0;
      }
      else {
        SetWindowPos(DAT_005371b4,(HWND)0x0,0,0,local_14,local_10,0x16);
        uFlags = 0x15;
        local_10 = 0;
        local_14 = 0;
      }
      SetWindowPos(DAT_005371b4,(HWND)0x0,local_c,local_8,local_14,local_10,uFlags);
    }
  }
  return;
}


