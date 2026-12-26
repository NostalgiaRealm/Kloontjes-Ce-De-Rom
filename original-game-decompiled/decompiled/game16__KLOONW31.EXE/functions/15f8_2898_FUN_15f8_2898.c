
/* ==== FUN_15f8_2898 @ 15f8:2898 ==== 
 * signature: undefined __cdecl16far FUN_15f8_2898(void)
 * body: 15f8:2898-15f8:28cc;15f8:28ce-15f8:2966
 */

void __cdecl16far FUN_15f8_2898(void)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  char *pcVar8;
  undefined4 local_16;
  undefined4 local_12;
  uint *local_e;
  uint *local_a;
  char *local_6;
  
  local_16 = (long *)CONCAT22(DAT_1628_1dbc,(long *)0x7aa0);
  if (*(long *)0x7aa0 == 0) {
    local_6 = &DAT_1628_0809;
  }
  else {
    pcVar8 = (char *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0x7aa0);
    local_6 = FUN_15f8_27a6(pcVar8);
  }
  local_12 = 2;
  local_e = (uint *)0x0;
  pcVar5 = (char *)local_6;
  if (*local_6 != '\0') {
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar8 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar8 != '\0');
    local_a = FUN_1068_05e8(1,(ulong)~uVar2);
    if (local_a != (uint *)0x0) {
      pcVar6 = (char *)*local_a;
      uVar2 = ((uint *)local_a)[1];
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      pcVar5 = (char *)local_6;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar8 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 2;
        pcVar8 = pcVar5;
        pcVar5 = pcVar5 + 2;
        *(undefined2 *)pcVar1 = *(undefined2 *)pcVar8;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar5;
        pcVar5 = pcVar5 + 1;
        *pcVar1 = *pcVar8;
      }
      local_12 = 1;
      local_e = local_a;
    }
  }
  if (*local_16 != 0) {
    FUN_1010_0404();
  }
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_12));
  return;
}


