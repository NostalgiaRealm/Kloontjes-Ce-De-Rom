
/* ==== FUN_1000775d @ 1000775d ==== 
 * signature: undefined4 __fastcall FUN_1000775d(undefined4 param_1, undefined4 param_2)
 * body: 1000775d-1000775f
 */

undefined4 __fastcall FUN_1000775d(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  char *in_EAX;
  char *pcVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte in_CF;
  bool bVar12;
  bool bVar13;
  char in_AF;
  byte *pbVar5;
  
  bVar9 = (byte)((uint)param_1 >> 8);
  bVar12 = CARRY1(bRam2d100076,bVar9) || CARRY1(bRam2d100076 + bVar9,in_CF);
  bRam2d100076 = bRam2d100076 + bVar9 + in_CF;
  bVar10 = (byte)((uint)param_2 >> 8);
  bVar1 = bVar10 + bVar9;
  bVar8 = (byte)param_2;
  bVar11 = bVar1 + bVar12;
  cVar3 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar3 + (CARRY1(bVar10,bVar9) || CARRY1(bVar1,bVar12));
  cVar4 = cVar3 + '*';
  pbVar5 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),cVar4);
  if (!SCARRY1(cVar3 + '\'','\x03')) {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    *(undefined4 *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar11,bVar8)) = 1;
    return 0;
  }
  bVar12 = CARRY1(*pbVar5,bVar8);
  *pbVar5 = *pbVar5 + bVar8;
  pcVar6 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(((char)*pbVar5 < '\0') << 7 | (*pbVar5 == 0) << 6 | in_AF << 4
                                     | ((POPCOUNT(*pbVar5) & 1U) == 0) << 2 | 2U | bVar12,cVar4));
  bVar8 = (byte)param_1;
  bVar13 = CARRY1(bVar9,bVar8) || CARRY1(bVar9 + bVar8,bVar12);
  bVar9 = bVar9 + bVar8 + bVar12;
  bVar1 = bVar9 + bVar8;
  bVar10 = bVar1 + bVar13;
  *pcVar6 = *pcVar6 + cVar4 +
            (CARRY1(bVar11,bVar10) ||
            CARRY1(bVar11 + bVar10,CARRY1(bVar9,bVar8) || CARRY1(bVar1,bVar13)));
  pcVar2 = (code *)swi(3);
  uVar7 = (*pcVar2)();
  return uVar7;
}


