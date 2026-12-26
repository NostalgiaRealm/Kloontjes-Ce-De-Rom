
/* ==== FUN_1001ef9c @ 1001ef9c ==== 
 * signature: undefined4 __stdcall FUN_1001ef9c(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001ef9c-1001f0ac
 */

undefined4 FUN_1001ef9c(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  WNDCLASSA local_2c;
  
  FUN_1000ca10(-3);
  iVar1 = DAT_10021e40;
  DAT_10021e44 = param_1;
  DAT_10021e48 = param_1;
  if (DAT_10021e40 != 0) {
    *(HINSTANCE *)(DAT_10021e40 + 0x60) = param_1;
    *(undefined4 *)(iVar1 + 100) = param_2;
    *(undefined4 *)(iVar1 + 0x68) = param_3;
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    FUN_1001f0ad(iVar1);
    FUN_1000be6c(&local_2c.style,0,0x28);
    local_2c.lpfnWndProc = DefWindowProcA_exref;
    local_2c.hInstance = param_1;
    local_2c.hCursor = DAT_10022f68;
    local_2c.style = 0xb;
    local_2c.lpszClassName = "AfxWnd";
    iVar1 = FUN_100144fa(&local_2c);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 0;
    local_2c.lpszClassName = "AfxControlBar";
    local_2c.hbrBackground = (HBRUSH)0x10;
    iVar1 = FUN_100144fa(&local_2c);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 8;
    local_2c.hbrBackground = (HBRUSH)0x0;
    iVar1 = FUN_1001ef5d(&local_2c,"AfxMDIFrame",0x7a01);
    if (iVar1 == 0) {
      return 0;
    }
    local_2c.style = 0xb;
    local_2c.hbrBackground = (HBRUSH)0x6;
    iVar1 = FUN_1001ef5d(&local_2c,"AfxFrameOrView",0x7a02);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


