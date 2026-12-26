
/* ==== FUN_0047d4be @ 0047d4be ==== 
 * signature: undefined __stdcall FUN_0047d4be(void)
 * body: 0047d4be-0047d541
 */

void FUN_0047d4be(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint local_10;
  undefined4 local_c;
  uint *local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  uVar3 = FUN_0047d1b1((byte)uVar4,0,(short *)&local_10,'\x01');
  if ((char)uVar3 != '\0') {
    local_c = DAT_0053497e;
    local_8 = DAT_00534982;
    FUN_00481620();
    FUN_00474fd2(uVar4,(int *)0x0,&local_10,local_c,local_8);
  }
  return;
}


