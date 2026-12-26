
/* ==== FUN_15f8_d7ac @ 15f8:d7ac ==== 
 * signature: undefined __stdcall16far FUN_15f8_d7ac(void)
 * body: 15f8:d7ac-15f8:d7f6
 */

void __stdcall16far FUN_15f8_d7ac(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined1 local_4;
  
  uVar2 = *(uint *)((int)DAT_1628_2592 + 0x7c8);
  if ((int)uVar2 < 0x80) {
    uVar3 = 1;
    uVar4 = 0;
    local_4 = (byte)uVar2;
    local_4 = local_4 & 0x1f;
    if ((uVar2 & 0x1f) != 0) {
      do {
        bVar8 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar4 = uVar4 * 2 + (uint)bVar8;
        local_4 = local_4 - 1;
      } while (local_4 != 0);
    }
    iVar6 = (int)(uVar2 & 0xffe7) >> 3;
    uVar7 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar5 = (int)*(undefined4 *)0x4660;
    puVar1 = (uint *)(iVar5 + iVar6 + 0x54ea);
    *puVar1 = *puVar1 | uVar3;
    puVar1 = (uint *)(iVar5 + iVar6 + 0x54ec);
    *puVar1 = *puVar1 | uVar4;
  }
  return;
}


