
/* ==== FUN_00480178 @ 00480178 ==== 
 * signature: undefined __stdcall FUN_00480178(void)
 * body: 00480178-0048020e
 */

void FUN_00480178(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  DAT_00534a2e = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005349e6 + DAT_005349e2);
    DAT_005349e2 = iVar3 + 2;
    DAT_00534a2e = CONCAT11(*pbVar1,*puVar2);
  }
  puVar4 = FUN_004722e5(DAT_0053499a,*(ushort *)((short)DAT_00534a2e * 0xe + 0x18 + *DAT_005349aa),
                        '\0',(ushort *)0x0);
  if (puVar4 == (ushort *)0x0) {
    FUN_00481708(4);
  }
  else {
    FUN_0047fa41((short)*(undefined4 *)(puVar4 + 2));
  }
  return;
}


