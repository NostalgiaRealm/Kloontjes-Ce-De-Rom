
/* ==== FUN_10001c32 @ 10001c32 ==== 
 * signature: undefined __fastcall FUN_10001c32(undefined4 param_1, byte * param_2)
 * body: 10001c32-10001c33
 */

void __fastcall FUN_10001c32(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar8;
  uint *in_EAX;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar9;
  byte bVar11;
  byte *pbVar10;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  char in_CF;
  bool bVar12;
  bool bVar13;
  
  bVar12 = in_EAX < (uint *)*in_EAX || (int)in_EAX - *in_EAX < (uint)(in_CF == '\0');
  puVar5 = (uint *)(((int)in_EAX - *in_EAX) - (uint)(in_CF == '\0'));
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar8 = (byte)((uint)unaff_EBX >> 8);
  bVar4 = bVar3 + bVar8;
  bVar9 = (byte)param_1;
  bVar11 = bVar4 + bVar12;
  uVar1 = (uint)(CARRY1(bVar3,bVar8) || CARRY1(bVar4,bVar12));
  bVar12 = puVar5 < (uint *)*puVar5 || (int)puVar5 - *puVar5 < uVar1;
  iVar6 = ((int)puVar5 - *puVar5) - uVar1;
  bVar3 = (byte)iVar6;
  bVar13 = CARRY1(bRam0d10001c,bVar3) || CARRY1(bRam0d10001c + bVar3,bVar12);
  bRam0d10001c = bRam0d10001c + bVar3 + bVar12;
  bVar12 = bVar3 < bVar13;
  bVar3 = bVar3 - bVar13;
  bVar4 = bRam1d10001c + (byte)param_2;
  bVar13 = CARRY1(bRam1d10001c,(byte)param_2) || CARRY1(bVar4,bVar12);
  bRam1d10001c = bVar4 + bVar12;
  bVar12 = bVar3 < bVar13;
  bVar3 = bVar3 - bVar13;
  bVar8 = (byte)((uint)iVar6 >> 8);
  bVar4 = bRam2d10001c + bVar8;
  bVar13 = CARRY1(bRam2d10001c,bVar8) || CARRY1(bVar4,bVar12);
  bRam2d10001c = bVar4 + bVar12;
  bVar12 = bVar3 < bVar13;
  puVar5 = (uint *)CONCAT31((int3)((uint)iVar6 >> 8),bVar3 - bVar13);
  pbVar10 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar11 * '\x02' + bVar12,bVar9)
                            );
  uVar1 = (uint)(CARRY1(bVar11,bVar11) || CARRY1(bVar11 * '\x02',bVar12));
  pbVar7 = (byte *)(((int)puVar5 - *puVar5) - uVar1);
  bVar4 = (byte)pbVar7;
  *pbVar7 = *pbVar7 + bVar4 + (puVar5 < (uint *)*puVar5 || (int)puVar5 - *puVar5 < uVar1);
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar10 = *pbVar10 | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *param_2 = *param_2 | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_EBX = *unaff_EBX | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  pbVar7[(int)pbVar10] = pbVar7[(int)pbVar10] | bVar4;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  pbVar7 = pbVar7 + 0x8080808;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_ESI = *unaff_ESI | (byte)pbVar7;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *pbVar7 = *pbVar7 | bVar9;
  *unaff_EDI = *unaff_EDI | (byte)pbVar7;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


