
/* ==== FUN_1528_0078 @ 1528:0078 ==== 
 * signature: undefined2 __stdcall16far FUN_1528_0078(undefined4 * param_1)
 * body: 1528:0078-1528:00b0;1528:00b2-1528:00b6;1528:00b8-1528:00c1
 */

undefined2 __stdcall16far FUN_1528_0078(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX != 0 || iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + 0x18);
    if (uVar1 == 7) {
      return 0x233;
    }
    if (uVar1 < 8) {
      if ((char)uVar1 == '\x01') {
        return 0x232;
      }
      if ((char)uVar1 == '\x03') {
        return 0x45;
      }
    }
  }
  return 0;
}


