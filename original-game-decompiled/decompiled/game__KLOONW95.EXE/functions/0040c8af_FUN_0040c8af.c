
/* ==== FUN_0040c8af @ 0040c8af ==== 
 * signature: undefined4 __stdcall FUN_0040c8af(HINSTANCE param_1, uint param_2)
 * body: 0040c8af-0040ca3c
 */

undefined4 FUN_0040c8af(HINSTANCE param_1,uint param_2)

{
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  WNDCLASSA local_2c;
  
  sVar5 = 0x100;
  FUN_0040bf22(param_1);
  do {
    BVar2 = SetMessageQueue((int)sVar5);
    if (BVar2 != 0) goto LAB_0040c8fb;
    sVar5 = sVar5 + -0x10;
  } while (8 < sVar5);
  BVar2 = SetMessageQueue(8);
  if (BVar2 == 0) {
    uVar3 = 0;
  }
  else {
LAB_0040c8fb:
    iVar4 = FUN_0043c03d();
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      local_2c.style = 0;
      local_2c.cbClsExtra = 0;
      local_2c.cbWndExtra = 0;
      local_2c.hInstance = param_1;
      local_2c.lpfnWndProc = FUN_0040d3b5;
      local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      local_2c.hbrBackground = (HBRUSH)0x6;
      local_2c.hIcon = LoadIconA(param_1,s_APPICON_00527288);
      local_2c.lpszMenuName = (LPCSTR)0x0;
      local_2c.lpszClassName = s_ASIMainWndClass_0052723c;
      RegisterClassA(&local_2c);
      local_2c.hIcon = (HICON)0x0;
      local_2c.style = param_2 | 0x20;
      local_2c.lpszMenuName = (LPCSTR)0x0;
      local_2c.lpfnWndProc = FUN_0040e32e;
      local_2c.cbWndExtra = 0x28;
      local_2c.hbrBackground = GetStockObject(5);
      local_2c.lpszClassName = s_ASISubWndClass_0052722c;
      RegisterClassA(&local_2c);
      local_2c.lpfnWndProc = FUN_0040e362;
      local_2c.hbrBackground = (HBRUSH)0x10;
      local_2c.lpszClassName = s_MMDialogWndClass_00527274;
      RegisterClassA(&local_2c);
      if (((byte)DAT_005272e8 & 1) != 0) {
        local_2c.lpfnWndProc = FUN_0040e348;
        local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x1af5);
        local_2c.hbrBackground = (HBRUSH)0x6;
        local_2c.lpszClassName = s_ASISubMDIWndClass_00527218;
        AVar1 = RegisterClassA(&local_2c);
        if (AVar1 == 0) {
          return 0;
        }
      }
      FUN_00458950(1,5,0);
      FUN_00458950(1,0xc,5);
      FUN_00458950(1,0x13,1);
      FUN_00458950(1,0x14,1);
      FUN_00458950(1,0x18,0);
      FUN_00458950(1,0x1e,1);
      uVar3 = 1;
      DAT_0052d10c = 0;
    }
  }
  return uVar3;
}


