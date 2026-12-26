
/* ==== FUN_15f8_d7f8 @ 15f8:d7f8 ==== 
 * signature: undefined __stdcall16far FUN_15f8_d7f8(long param_1)
 * body: 15f8:d7f8-15f8:d86b
 */

void __stdcall16far FUN_15f8_d7f8(long param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iVar4;
  
  uVar8 = 6;
  uVar2 = DAT_1620_4660._2_2_;
  iVar4 = (int)DAT_1620_4660;
  iVar3 = iVar4 + 0x559a;
  do {
    if (*(long *)(iVar3 + 0xc) == param_1) {
      if ((int)uVar8 < 0x80) {
        iVar3 = (int)(uVar8 & 0xffe7) >> 3;
        uVar5 = 1;
        uVar7 = 0;
        bVar6 = (byte)uVar8 & 0x1f;
        if ((uVar8 & 0x1f) != 0) {
          do {
            bVar9 = CARRY2(uVar5,uVar5);
            uVar5 = uVar5 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar9;
            bVar6 = bVar6 - 1;
          } while (bVar6 != 0);
        }
        puVar1 = (uint *)(iVar4 + iVar3 + 0x54ea);
        *puVar1 = *puVar1 | uVar5;
        puVar1 = (uint *)(iVar4 + iVar3 + 0x54ec);
        *puVar1 = *puVar1 | uVar7;
      }
      return;
    }
    iVar3 = iVar3 + 0x14;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x7e);
  return;
}


