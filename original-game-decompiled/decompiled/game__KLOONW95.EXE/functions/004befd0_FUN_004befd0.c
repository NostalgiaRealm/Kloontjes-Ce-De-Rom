
/* ==== FUN_004befd0 @ 004befd0 ==== 
 * signature: undefined4 __stdcall FUN_004befd0(void)
 * body: 004befd0-004bf03a
 */

undefined4 FUN_004befd0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte local_108 [264];
  
  FUN_004b9500(&DAT_00531922,local_108,0x104);
  uVar2 = FUN_004b1e45(DAT_005351ac,local_108,0,0x40000);
  DAT_00535098 = 1;
  uVar3 = 0;
  if ((char)uVar2 == '\0') {
    sVar1 = FUN_004b1f9e();
    iVar4 = (int)sVar1;
    pbVar5 = (byte *)FUN_004b9e57(&DAT_00531922);
    FUN_004bf740(pbVar5,iVar4);
    uVar3 = 7;
  }
  return uVar3;
}


