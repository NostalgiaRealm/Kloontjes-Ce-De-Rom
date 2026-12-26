
/* ==== FUN_1058_0032 @ 1058:0032 ==== 
 * signature: uint __cdecl16far FUN_1058_0032(void)
 * body: 1058:0032-1058:00ba
 */

uint __cdecl16far FUN_1058_0032(void)

{
  undefined2 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 in_DX;
  int iVar4;
  undefined1 local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  uVar1 = FUN_1010_03a0();
  local_6 = CONCAT22(in_DX,uVar1);
  uVar3 = DAT_1628_10b2;
  if ((long)DAT_1628_10b2 <= local_6) {
    DAT_1628_10b2 = local_6 + 8;
    uVar2 = FUN_15f8_dc14();
    uVar3 = (ulong)uVar2;
    local_7 = (char)uVar2;
    uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar4 = (int)DAT_1628_2592;
    if (*(char *)(iVar4 + 0x7e9) != '\0') {
      return uVar2 & 0xff00;
    }
    if (local_7 == '\0') {
      *(undefined1 *)(iVar4 + 0x7ec) = 0;
    }
    else if (*(char *)(iVar4 + 0x7eb) == '\0') {
      *(undefined1 *)(iVar4 + 0x7ec) = 1;
    }
    else if (*(char *)(iVar4 + 0x7ec) != '\0') {
      local_7 = '\0';
    }
    if (local_7 != '\0') {
      uVar3 = 0;
      *(undefined4 *)0x45e2 = 0;
    }
  }
  return (uint)CONCAT31((int3)(uVar3 >> 8),local_7);
}


