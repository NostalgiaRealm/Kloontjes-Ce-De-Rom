
/* ==== FUN_10004e75 @ 10004e75 ==== 
 * signature: undefined4 __cdecl FUN_10004e75(int param_1)
 * body: 10004e75-10004fa8
 */

uint __cdecl FUN_10004e75(int param_1)

{
  uint uVar1;
  BOOL BVar2;
  tagCHOOSECOLORA local_78;
  short local_54;
  undefined1 local_50;
  undefined1 local_4c;
  undefined1 local_48;
  COLORREF local_44 [16];
  
  for (local_54 = 0; local_54 < 0x10; local_54 = local_54 + 1) {
    local_44[local_54] = 0xffffff;
  }
  if (*(short *)(param_1 + 6) == 0) {
    local_4c = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8);
    local_50 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x16) >> 8);
    local_48 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x18) >> 8);
    local_78.rgbResult = (COLORREF)CONCAT12(local_48,CONCAT11(local_50,local_4c));
    local_78.lStructSize = 0x24;
    local_78.hwndOwner = GetActiveWindow();
    local_78.hInstance = (HWND)0x0;
    local_78.lpCustColors = local_44;
    local_78.Flags = 3;
    local_78.lCustData = 0;
    local_78.lpfnHook = (LPCCHOOKPROC)0x0;
    local_78.lpTemplateName = (LPCSTR)0x0;
    BVar2 = ChooseColorA(&local_78);
    if (BVar2 == 1) {
      *(ushort *)(param_1 + 0x14) = (ushort)(byte)local_78.rgbResult << 8;
      *(ushort *)(param_1 + 0x16) = (ushort)(byte)(local_78.rgbResult >> 8) << 8;
      *(short *)(param_1 + 0x18) = (short)((local_78.rgbResult >> 0x10 & 0xff) << 8);
      *(undefined2 *)(param_1 + 8) = 0;
      uVar1 = param_1 & 0xffff0000;
    }
    else {
      uVar1 = CONCAT22((short)((uint)BVar2 >> 0x10),0x8a6c);
    }
  }
  else {
    uVar1 = CONCAT22(*(short *)(param_1 + 6) >> 0xf,0x8a6c);
  }
  return uVar1;
}


