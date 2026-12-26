
/* ==== FUN_15f8_d658 @ 15f8:d658 ==== 
 * signature: undefined __stdcall16far FUN_15f8_d658(undefined4 param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 15f8:d658-15f8:d6ef
 */

void __stdcall16far FUN_15f8_d658(undefined4 param_1,uint param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  
  *(undefined4 *)(param_3 + 0xc) = param_1;
  if (*(int *)(param_3 + 0x10) < 1) {
    *(undefined2 *)(param_3 + 0x10) = 1;
  }
  if (*(int *)(param_3 + 0x12) < *(int *)(param_3 + 0x10)) {
    *(undefined2 *)(param_3 + 0x12) = 0x7fff;
  }
  uVar6 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
  if ((int)param_2 < *(int *)((int)DAT_1620_4660 + 0x5f22)) {
    *(uint *)((int)DAT_1620_4660 + 0x5f22) = param_2;
  }
  uVar6 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
  if (*(int *)((int)DAT_1620_4660 + 0x5f22) < (int)param_2) {
    *(uint *)((int)DAT_1620_4660 + 0x5f24) = param_2;
  }
  if ((int)param_2 < 0x80) {
    uVar2 = 1;
    uVar4 = 0;
    bVar3 = (byte)param_2 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        bVar7 = CARRY2(uVar2,uVar2);
        uVar2 = uVar2 * 2;
        uVar4 = uVar4 * 2 + (uint)bVar7;
        bVar3 = bVar3 - 1;
      } while (bVar3 != 0);
    }
    uVar6 = (undefined2)((ulong)DAT_1620_4660 >> 0x10);
    iVar5 = (int)DAT_1620_4660 + ((int)(param_2 & 0xffe7) >> 3);
    puVar1 = (uint *)(iVar5 + 0x54ea);
    *puVar1 = *puVar1 | uVar2;
    puVar1 = (uint *)(iVar5 + 0x54ec);
    *puVar1 = *puVar1 | uVar4;
  }
  return;
}


