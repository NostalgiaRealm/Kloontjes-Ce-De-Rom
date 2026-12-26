
/* ==== FUN_10011fd2 @ 10011fd2 ==== 
 * signature: undefined __fastcall FUN_10011fd2(byte * param_1, uint param_2)
 * body: 10011fd2-10011fd3
 */

void __fastcall FUN_10011fd2(byte *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  undefined6 uVar4;
  byte bVar5;
  byte bVar7;
  char cVar8;
  undefined4 in_EAX;
  undefined3 uVar12;
  int iVar11;
  char *unaff_ESI;
  byte in_CF;
  byte in_AF;
  undefined2 auStack_8 [2];
  byte bVar6;
  uint *puVar9;
  int *piVar10;
  
  bVar6 = (byte)in_EAX;
  uVar12 = (undefined3)((uint)in_EAX >> 8);
  bVar2 = 0x99 < bVar6 | in_CF;
  bVar5 = bVar6 + (9 < (bVar6 & 0xf) | in_AF) * -6 + bVar2 * -0x60;
  bVar6 = bVar5 - *param_1;
  bVar7 = bVar6 - bVar2;
  puVar9 = (uint *)CONCAT31(uVar12,bVar7);
  unaff_ESI[0x1a] = unaff_ESI[0x1a] + (char)param_2 + (bVar5 < *param_1 || bVar6 < bVar2);
  uVar1 = *puVar9;
  *puVar9 = *puVar9 + param_2;
  cVar8 = (bVar7 - *param_1) - CARRY4(uVar1,param_2);
  piVar10 = (int *)CONCAT31(uVar12,cVar8);
  unaff_ESI[0x1a] =
       unaff_ESI[0x1a] + (char)param_2 +
       (bVar7 < *param_1 || (byte)(bVar7 - *param_1) < CARRY4(uVar1,param_2));
  *piVar10 = *piVar10 + param_2;
  uVar4 = *(undefined6 *)param_1;
  *piVar10 = *piVar10 + param_2;
  *param_1 = *param_1 + cVar8;
  piVar10 = (int *)CONCAT31(uVar12,cVar8 + '\t');
  auStack_8[0] = (short)((uint6)uVar4 >> 0x20);
  *piVar10 = *piVar10 + param_2;
  *piVar10 = *piVar10 + param_2;
  *piVar10 = *piVar10 + param_2;
  *unaff_ESI = *unaff_ESI + '\x01';
  *piVar10 = *piVar10 + param_2;
  iVar11 = CONCAT31(uVar12,cVar8 + '%');
  piVar10 = (int *)((int)auStack_8 + iVar11);
  *piVar10 = *piVar10 + iVar11;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


