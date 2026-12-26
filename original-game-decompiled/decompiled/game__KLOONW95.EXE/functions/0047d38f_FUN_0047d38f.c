
/* ==== FUN_0047d38f @ 0047d38f ==== 
 * signature: undefined __stdcall FUN_0047d38f(void)
 * body: 0047d38f-0047d3fa
 */

void FUN_0047d38f(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int local_38 [12];
  uint local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  uVar3 = FUN_0047d1b1((byte)uVar4,(int)local_38,(short *)&local_8,'\0');
  if ((char)uVar3 != '\0') {
    FUN_004752bc(uVar4,local_38,&local_8);
  }
  return;
}


