
/* ==== FUN_1400_001c @ 1400:001c ==== 
 * signature: undefined2 __stdcall16far FUN_1400_001c(undefined4 param_1)
 * body: 1400:001c-1400:0056;1400:0058-1400:008b
 */

undefined2 __stdcall16far FUN_1400_001c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_DX;
  undefined4 uVar3;
  undefined1 local_7;
  
  local_7 = 0;
  uVar1 = FUN_1010_01b6(param_1);
  uVar3 = FUN_1040_06dc(0,1,0xb,param_1);
  uVar2 = (uint)uVar3;
  if (uVar2 == 0) {
    local_7 = 1;
  }
  else if ((uVar2 == 0x1f6) || (uVar2 == 0xff94)) {
    uVar2 = in_DX | uVar1;
    if (uVar2 == 0) {
      uVar2 = in_DX | uVar1;
      if (uVar2 != 0) {
        *(byte *)(uVar1 + 0xd) = *(byte *)(uVar1 + 0xd) & 0xbf;
      }
    }
    else {
      *(byte *)(uVar1 + 0xd) = *(byte *)(uVar1 + 0xd) | 0x40;
    }
  }
  return CONCAT11((char)(uVar2 >> 8),local_7);
}


