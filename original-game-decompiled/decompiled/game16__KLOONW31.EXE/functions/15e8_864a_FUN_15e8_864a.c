
/* ==== FUN_15e8_864a @ 15e8:864a ==== 
 * signature: undefined __cdecl16far FUN_15e8_864a(void)
 * body: 15e8:864a-15e8:8698;15e8:869a-15e8:8718;15e8:871a-15e8:8789
 */

void __cdecl16far FUN_15e8_864a(void)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  byte local_10e;
  char local_10d;
  byte local_10c [260];
  uint local_8;
  undefined4 local_6;
  
  local_6 = FUN_10b0_082c(0,0x434d4150);
  if (local_6 == (ulong *)0x0) {
    uVar3 = 0;
    puVar6 = (uint *)0xba24;
    do {
      *puVar6 = uVar3 | 0x2000;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar6 < (uint *)0xba65);
    uVar3 = 0x21;
    puVar6 = (uint *)0xba66;
    do {
      *puVar6 = uVar3 | 0x8000;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar6 < (uint *)0xbc23);
    DAT_1620_ba3e = 0x1000;
    uVar3 = 0x30;
    puVar6 = (uint *)0xba84;
    do {
      *puVar6 = uVar3 | 0x4000;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar6 < (uint *)0xba97);
    FUN_1260_009e(0x1080001,(byte *)CONCAT22(unaff_SS,&local_10e));
    if (local_10e == 0xff) {
      pcVar7 = &local_10d;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      local_8 = ~uVar3 - 1;
    }
    else {
      local_8 = (uint)local_10e;
    }
    local_6._0_2_ = (ulong *)0x1;
    if (1 < (int)local_8) {
      local_6._2_2_ = local_10c;
      uVar3 = local_8 >> 1;
      do {
        uVar2 = (uint)*local_6._2_2_;
        *(uint *)((uint)local_6._2_2_[-1] * 2 + -0x45dc) = uVar2;
        local_6._2_2_ = local_6._2_2_ + 2;
        *(uint *)(uVar2 * 2 + -0x45dc) = uVar2;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  else {
    iVar4 = 0;
    puVar6 = (uint *)0xba24;
    do {
      uVar8 = (undefined2)(*local_6 >> 0x10);
      iVar5 = (int)*local_6;
      *puVar6 = CONCAT11(*(undefined1 *)(iVar4 + iVar5 + 3),(char)*(undefined2 *)(iVar4 + iVar5)) &
                0xf0ff;
      iVar4 = iVar4 + 4;
      puVar6 = puVar6 + 1;
    } while (puVar6 < (uint *)0xbc24);
  }
  *(undefined2 *)&DAT_1628_26a4 = 0xc2;
  if (*(char *)&DAT_1628_2828 != '\0') {
    *(undefined2 *)&DAT_1628_26a4 = 0xac;
  }
  *(uint *)(*(int *)&DAT_1628_26a4 * 2 + -0x45dc) = *(uint *)&DAT_1628_26a4 | 0x2000;
  return;
}


