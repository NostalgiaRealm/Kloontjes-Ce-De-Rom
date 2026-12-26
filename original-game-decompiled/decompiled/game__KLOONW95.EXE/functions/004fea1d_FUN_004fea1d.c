
/* ==== FUN_004fea1d @ 004fea1d ==== 
 * signature: undefined __stdcall FUN_004fea1d(int param_1, byte * param_2)
 * body: 004fea1d-004feaaf
 */

void FUN_004fea1d(int param_1,byte *param_2)

{
  HWND hWnd;
  uint uVar1;
  byte local_104 [256];
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar1 = FUN_004a76e2(param_2 + 1,local_104,(ushort)*param_2);
  local_104[uVar1 & 0xffff] = 0;
  SetWindowTextA(hWnd,(LPCSTR)local_104);
  uVar1 = FUN_004a7e79(*(undefined4 **)(param_1 + 0x86),*param_2 + 1);
  if ((char)uVar1 != '\0') {
    FUN_004dfb3e(param_2,(byte *)**(undefined4 **)(param_1 + 0x86));
  }
  if (DAT_0052a1e0 != 0) {
    SendMessageA(DAT_005371b4,0x85,0,0);
  }
  return;
}


