
/* ==== FUN_10006670 @ 10006670 ==== 
 * signature: undefined4 __cdecl FUN_10006670(HINSTANCE param_1)
 * body: 10006670-100067f1
 */

undefined4 __cdecl FUN_10006670(HINSTANCE param_1)

{
  bool bVar1;
  ATOM AVar2;
  int iVar3;
  WNDCLASSA local_28;
  
  if (DAT_100193f4 != 0) {
    return 1;
  }
  DAT_10019404 = param_1;
  iVar3 = FUN_1000b1f0((int *)0x0);
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = FUN_1000ad39();
  if (iVar3 != 0) {
    return 0;
  }
  bVar1 = false;
  iVar3 = FUN_1000abea();
  if (iVar3 != 0) {
    iVar3 = FUN_1000aaee();
    if (iVar3 == 0) {
      iVar3 = FUN_1000aaee();
      if (iVar3 == 0) goto LAB_10006733;
    }
  }
  bVar1 = true;
LAB_10006733:
  if (!bVar1) {
    return 0;
  }
  DAT_100193f8 = RegisterWindowMessageA(s_QuickTime_Idle_Event_10019408);
  if (DAT_100193f8 == 0) {
    return 0;
  }
  local_28.cbClsExtra = 0;
  local_28.hInstance = DAT_10019404;
  local_28.hIcon = (HICON)0x0;
  local_28.hCursor = (HCURSOR)0x0;
  local_28.hbrBackground = (HBRUSH)0x0;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.lpszClassName = PTR_s_cqtvrobject_100193fc;
  local_28.style = 3;
  local_28.lpfnWndProc = FUN_10009b00;
  local_28.cbWndExtra = 4;
  AVar2 = RegisterClassA(&local_28);
  if (AVar2 == 0) {
    return 0;
  }
  DAT_10019400 = 1;
  if (DAT_1001e000 == (HHOOK)0x0) {
    DAT_1001e000 = SetWindowsHookExA(3,FUN_10009b80,DAT_10019404,0);
  }
  DAT_100193f4 = 1;
  return 1;
}


