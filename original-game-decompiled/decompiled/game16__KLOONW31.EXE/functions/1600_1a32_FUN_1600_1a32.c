
/* ==== FUN_1600_1a32 @ 1600:1a32 ==== 
 * signature: uint __cdecl16far FUN_1600_1a32(void)
 * body: 1600:1a32-1600:1a4e;1600:1a50-1600:1a5c;1600:1a5e-1600:1afc;1600:1afe-1600:1b13
 */

uint __cdecl16far FUN_1600_1a32(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  ulong local_6;
  
  local_a = (undefined1 *)CONCAT22(DAT_1628_1de2,(undefined1 *)0x7aae);
  if (*(char *)0x7aae == '\0') {
    return 0;
  }
  if (DAT_1628_0b2c != '\0') {
    return 0x1f6;
  }
  DAT_1628_0b2c = 1;
  uVar1 = FUN_1608_6326(*(ulong *)0x7bcc,&DAT_1620_7ab4,&DAT_1620_7ab0);
  if (uVar1 == 0) {
    local_6 = 0x41000000;
    *local_a = 0;
    uVar2 = FUN_1600_1996(0,*(ulong *)0x7bcc,&DAT_1620_7ab4,&DAT_1620_7ab0);
    if ((char)uVar2 == '\0') {
      uVar1 = *(uint *)0x4656;
    }
    else {
      uVar2 = FUN_1600_06ea((ulong *)CONCAT22(unaff_SS,&local_6));
      if ((char)uVar2 != '\0') {
        FUN_1600_129a(local_6,-4);
      }
    }
  }
  if ((uVar1 != 0) && (uVar1 != 0x1f6)) {
    if ((uVar1 == 0x2c) || (uVar1 == 0xd3)) {
      FUN_1600_1a2c();
    }
    else {
      FUN_1600_1a2e();
    }
    *local_a = 0;
  }
  DAT_1628_0b2c = 0;
  return uVar1;
}


