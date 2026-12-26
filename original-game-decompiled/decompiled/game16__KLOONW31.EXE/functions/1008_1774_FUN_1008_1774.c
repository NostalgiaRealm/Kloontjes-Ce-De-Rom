
/* ==== FUN_1008_1774 @ 1008:1774 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_1774(int param_1)
 * body: 1008:1774-1008:1792;1008:1794-1008:17e3
 */

undefined2 __cdecl16far FUN_1008_1774(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1628_1230 <= param_1)) {
    DAT_1628_121a = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1628_13d6 == 0) || ((param_1 < DAT_1628_122c && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1628_1225,DAT_1628_1224))) {
    iVar2 = DAT_1628_122a;
    if (((*(byte *)(param_1 + 0x1232) & 1) != 0) && (iVar2 = FUN_1008_4072(), iVar2 == 0)) {
      return 0;
    }
    DAT_1628_122a = iVar2;
    DAT_1628_121a = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


