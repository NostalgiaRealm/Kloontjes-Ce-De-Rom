
/* ==== FUN_1001b594 @ 1001b594 ==== 
 * signature: BOOL __cdecl FUN_1001b594(uint * param_1, undefined4 param_2, uint * param_3, HWND param_4)
 * body: 1001b594-1001b67a
 */

BOOL __cdecl FUN_1001b594(uint *param_1,undefined4 param_2,uint *param_3,HWND param_4)

{
  BOOL BVar1;
  uint uVar2;
  tagCHOOSECOLORA local_70;
  uint local_4c;
  undefined4 local_48;
  COLORREF local_44 [16];
  
  *param_3 = *param_1;
  local_48 = 0x10;
  for (local_4c = 0; (int)local_4c < 0x10; local_4c = local_4c + 1) {
    local_44[local_4c] = (local_4c & 0xf) << 0xc | (local_4c & 0xf) << 4 | (local_4c & 0xf) << 0x14;
  }
  local_70.lStructSize = 0x24;
  local_70.hwndOwner = param_4;
  local_70.hInstance = (HWND)0x0;
  local_70.rgbResult = FUN_1002675f(param_1);
  local_70.lpCustColors = local_44;
  local_70.Flags = 3;
  local_70.lCustData = 0;
  local_70.lpfnHook = (LPCCHOOKPROC)0x0;
  local_70.lpTemplateName = (LPCSTR)0x0;
  BVar1 = ChooseColorA(&local_70);
  if (BVar1 == 1) {
    uVar2 = FUN_100267d3(&local_70.rgbResult);
    *param_3 = uVar2;
  }
  return BVar1;
}


