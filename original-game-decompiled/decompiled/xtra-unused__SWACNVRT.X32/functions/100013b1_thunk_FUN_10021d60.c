
/* ==== thunk_FUN_10021d60 @ 100013b1 ==== 
 * signature: int __stdcall thunk_FUN_10021d60(uint * param_1, uint param_2, int param_3, uint * param_4, uint param_5, int param_6, uint param_7)
 * body: 100013b1-100013b5
 * thunk to: FUN_10021d60
 */

int thunk_FUN_10021d60(uint *param_1,uint param_2,int param_3,uint *param_4,uint param_5,int param_6
                      ,uint param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uStack_18;
  byte bStack_8;
  byte bStack_4;
  
  puVar1 = param_1 + param_3;
  puVar11 = (uint *)((int)param_4 + ((param_5 & 0xffffffe7) >> 3));
  puVar7 = (uint *)((int)param_1 + ((param_2 & 0xffffffe7) >> 3));
  puVar8 = puVar7 + 1;
  uVar12 = *puVar7;
  if (puVar1 == puVar8) {
    puVar8 = param_1;
  }
  uVar2 = 0x20 - (param_5 & 0x1f);
  uVar9 = 0x20 - (param_2 & 0x1f);
  uVar3 = uVar9 - uVar2;
  uStack_18 = uVar2;
  if (uVar2 <= param_7) {
    uVar10 = *puVar11 & ~*(uint *)(&DAT_1008c588 + uVar2 * 4);
    bStack_4 = (byte)uVar3;
    if ((int)uVar3 < 1) {
      uVar4 = *(uint *)(&DAT_1008c588 + uVar9 * 4) & uVar12;
      puVar7 = puVar8 + 1;
      uVar12 = *puVar8;
      puVar8 = puVar7;
      if (puVar1 == puVar7) {
        puVar8 = param_1;
      }
      uVar9 = uVar3 + 0x20;
      uVar10 = uVar10 | uVar4 << (-bStack_4 & 0x1f) |
               *(uint *)(&DAT_1008c588 + uVar3 * -4) & uVar12 >> ((byte)uVar9 & 0x1f);
    }
    else {
      uVar10 = uVar10 | uVar12 >> (bStack_4 & 0x1f) & *(uint *)(&DAT_1008c588 + uVar2 * 4);
      uVar9 = uVar3;
    }
    *puVar11 = uVar10;
    puVar11 = puVar11 + 1;
    if (param_4 + param_6 == puVar11) {
      puVar11 = param_4;
    }
    uStack_18 = 0x20;
    param_7 = param_7 - uVar2;
  }
  bVar6 = (byte)uVar9;
  bStack_8 = 0x20 - bVar6;
  for (uVar2 = param_7 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar7 = puVar8 + 1;
    uVar3 = uVar12 << (bStack_8 & 0x1f);
    uVar12 = *puVar8;
    puVar8 = puVar7;
    if (puVar1 == puVar7) {
      puVar8 = param_1;
    }
    if (uVar9 != 0x20) {
      uVar3 = uVar3 | uVar12 >> (bVar6 & 0x1f);
    }
    *puVar11 = uVar3;
    puVar11 = puVar11 + 1;
    if (param_4 + param_6 == puVar11) {
      puVar11 = param_4;
    }
  }
  param_7 = param_7 + (param_7 >> 5) * -0x20;
  cVar5 = (char)uStack_18;
  uVar2 = *(int *)(&DAT_1008c588 + param_7 * 4) << (cVar5 - (char)param_7 & 0x1fU);
  uVar3 = ~uVar2 & *puVar11;
  if (uVar9 < param_7) {
    param_7 = param_7 - uVar9;
    uStack_18 = uStack_18 - uVar9;
    uVar9 = 0x20;
    uVar3 = uVar3 | uVar12 << (cVar5 - bVar6 & 0x1f) & uVar2;
    uVar12 = *puVar8;
  }
  bVar6 = (byte)(uStack_18 - uVar9);
  if ((int)(uStack_18 - uVar9) < 1) {
    uVar12 = uVar12 >> (-bVar6 & 0x1f);
  }
  else {
    uVar12 = uVar12 << (bVar6 & 0x1f);
  }
  *puVar11 = uVar3 | uVar12 & *(int *)(&DAT_1008c588 + param_7 * 4) <<
                              ((char)uStack_18 - (char)param_7 & 0x1fU);
  return (((int)puVar11 - (int)param_4 & 0xfffffffcU) * 8 - uStack_18) + 0x20 + param_7;
}


