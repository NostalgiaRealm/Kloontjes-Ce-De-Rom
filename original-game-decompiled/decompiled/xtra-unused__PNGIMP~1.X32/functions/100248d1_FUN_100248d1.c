
/* ==== FUN_100248d1 @ 100248d1 ==== 
 * signature: undefined __stdcall FUN_100248d1(void)
 * body: 100248d1-100248d3
 */

void FUN_100248d1(void)

{
  uint *puVar1;
  int *piVar2;
  byte *pbVar3;
  byte bVar4;
  undefined6 uVar5;
  int3 iVar6;
  char cVar7;
  byte bVar8;
  char *in_EAX;
  int iVar10;
  uint uVar11;
  int unaff_EBX;
  int iStack_4;
  char *pcVar9;
  
  iVar6 = (int3)((uint)in_EAX >> 8);
  iVar10 = CONCAT31(iVar6 >> 0x17,(char)((int)in_EAX >> 0x1f) + *in_EAX) + 1;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + *in_EAX + *in_EAX) + 1;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + *in_EAX) + 1;
  uVar11 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + *in_EAX);
  cVar7 = (char)in_EAX;
  *(char *)((int)&iStack_4 + (int)in_EAX) = *(char *)((int)&iStack_4 + (int)in_EAX) + cVar7;
  iVar10 = CONCAT31(iVar6,cVar7 + '8');
  piVar2 = (int *)((int)&iStack_4 + iVar10);
  *piVar2 = *piVar2 + iVar10;
  puVar1 = (uint *)(CONCAT31(iVar6,cVar7 + 'N') + 0x10024275);
  iVar10 = uVar11 + *puVar1;
  uVar5 = *(undefined6 *)(iVar10 + 2);
  pcVar9 = (char *)CONCAT22((short)((uint6)uVar5 >> 0x10),
                            CONCAT11((char)((uint6)uVar5 >> 8) + (char)uVar5 +
                                     CARRY4(uVar11,*puVar1),(char)uVar5));
  iVar10 = iVar10 + 1;
  iVar10 = CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + *pcVar9);
  bVar8 = in((short)iVar10);
  pcVar9 = (char *)CONCAT31((int3)((uint)pcVar9 >> 8),bVar8);
  iVar10 = iVar10 + 1;
  pbVar3 = (byte *)(pcVar9 + CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + *pcVar9) + 0x10);
  bVar4 = *pbVar3;
  *pbVar3 = *pbVar3 - bVar8;
  *(char *)(unaff_EBX + -0x31effdbe) = *(char *)(unaff_EBX + -0x31effdbe) + bVar8 + (bVar4 < bVar8);
  return;
}


