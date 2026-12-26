
/* ==== FUN_10028d2d @ 10028d2d ==== 
 * signature: undefined4 __stdcall FUN_10028d2d(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10028d2d-10028e3d
 */

undefined4 FUN_10028d2d(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  WNDCLASSA local_2c;
  
  FUN_10014e6f(-3);
  iVar1 = DAT_1002ae40;
  DAT_1002ae44 = param_1;
  DAT_1002ae48 = param_1;
  if (DAT_1002ae40 != 0) {
    *(HINSTANCE *)(DAT_1002ae40 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = param_2;
    *(undefined4 *)(iVar1 + 0x68) = param_3;
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    FUN_10028e3e(iVar1);
    FUN_100142cc(&local_2c.style,0,0x28);
    local_2c.lpfnWndProc = DefWindowProcA_exref;
    local_2c.hInstance = param_1;
    local_2c.hCursor = DAT_1002bf68;
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd";
    iVar1 = FUN_1001d4ca(&local_2c);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 0;
    local_2c.lpszClassName = "AfxControlBar";
    local_2c.hbrBackground = (HBRUSH)0x10;
    iVar1 = FUN_1001d4ca(&local_2c);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 8;
    local_2c.hbrBackground = (HBRUSH)0x0;
    iVar1 = FUN_10028cee(&local_2c,"AfxMDIFrame",0x7a01);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 0xb;
    local_2c.hbrBackground = (HBRUSH)0x6;
    iVar1 = FUN_10028cee(&local_2c,"AfxFrameOrView",0x7a02);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


