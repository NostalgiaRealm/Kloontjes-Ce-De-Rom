
/* ==== FUN_0047b7b0 @ 0047b7b0 ==== 
 * signature: undefined4 __stdcall FUN_0047b7b0(uint * param_1, short param_2)
 * body: 0047b7b0-0047be24
 */

undefined4 FUN_0047b7b0(uint *param_1,short param_2)

{
  code *pcVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined *local_24;
  uint *local_20;
  undefined *local_1c;
  uint *local_18;
  undefined *local_14;
  uint *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_5 = param_2 == 0xe;
  if ((bool)local_5) {
    param_2 = 0xf;
  }
  pcVar1 = *(code **)(DAT_0053498a + param_2 * 4);
  local_24 = *(undefined **)(*DAT_00534972 + DAT_0053497a + -8);
  local_20 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  DAT_0053497a = DAT_0053497a + -8;
  local_1c = DAT_0053497e;
  local_18 = DAT_00534982;
  FUN_00481620();
  puVar10 = local_18;
  puVar9 = local_20;
  if ((local_1c == (undefined *)0x6) && (local_18 == param_1)) {
    uVar4 = FUN_0047c0ad(&local_24);
    puVar9 = local_20;
    if ((char)uVar4 == '\0') {
      iVar8 = 0;
      local_6 = '\x01';
      local_10 = *(uint **)(*puVar10 + 8);
      if (0 < (int)local_10) {
        local_c = 0;
        do {
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar6 = (int)DAT_0053497e;
            piVar6[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar10 + local_c + 0x14);
          DAT_00534982 = *(uint **)(*puVar10 + local_c + 0x18);
          FUN_0048262f((int *)&DAT_0053497e);
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
            *puVar7 = DAT_0053497e;
            puVar7[1] = DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = local_24;
          DAT_00534982 = local_20;
          FUN_0048262f((int *)&DAT_0053497e);
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar6 = (int)DAT_0053497e;
            piVar6[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar10 + local_c + 0x1c);
          DAT_00534982 = *(uint **)(*puVar10 + local_c + 0x20);
          FUN_0048262f((int *)&DAT_0053497e);
          (*pcVar1)();
          if (DAT_00534a02 != 0) goto LAB_0047be04;
          local_c = local_c + 0x10;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)local_10);
      }
      goto LAB_0047bd2e;
    }
  }
  else {
    uVar4 = FUN_0047c0ad(&local_1c);
    puVar10 = local_18;
    if ((char)uVar4 == '\0') {
      iVar8 = 0;
      local_6 = '\x01';
      local_10 = *(uint **)(*puVar9 + 8);
      local_c = 0;
      if (0 < (int)local_10) {
        do {
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar6 = (int)DAT_0053497e;
            piVar6[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar9 + iVar8 + 0x14);
          DAT_00534982 = *(uint **)(*puVar9 + iVar8 + 0x18);
          FUN_0048262f((int *)&DAT_0053497e);
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
            *puVar7 = DAT_0053497e;
            puVar7[1] = DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar9 + iVar8 + 0x1c);
          DAT_00534982 = *(uint **)(*puVar9 + iVar8 + 0x20);
          FUN_0048262f((int *)&DAT_0053497e);
          cVar3 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar5 = FUN_0048226d(8);
            cVar3 = (char)uVar5;
          }
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
            *puVar7 = DAT_0053497e;
            puVar7[1] = DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = local_1c;
          DAT_00534982 = local_18;
          FUN_0048262f((int *)&DAT_0053497e);
          (*pcVar1)();
          if (DAT_00534a02 != 0) goto LAB_0047be04;
          iVar8 = iVar8 + 0x10;
          local_c = local_c + 1;
        } while (local_c < (int)local_10);
      }
      goto LAB_0047bd2e;
    }
  }
  local_10 = *(uint **)(*puVar9 + 8);
  puVar2 = *(uint **)(*puVar10 + 8);
  local_6 = '\x01' - (local_10 == puVar2);
  if ((int)puVar2 < (int)local_10) {
    local_10 = puVar2;
  }
  iVar8 = 0;
  local_c = 0;
  if (0 < (int)local_10) {
    do {
      cVar3 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar5 = FUN_0048226d(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
        *piVar6 = (int)DAT_0053497e;
        piVar6[1] = (int)DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *(undefined **)(*puVar9 + iVar8 + 0x14);
      DAT_00534982 = *(uint **)(*puVar9 + iVar8 + 0x18);
      FUN_0048262f((int *)&DAT_0053497e);
      cVar3 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar5 = FUN_0048226d(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar7 = DAT_0053497e;
        puVar7[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *(undefined **)(*puVar9 + iVar8 + 0x1c);
      DAT_00534982 = *(uint **)(*puVar9 + iVar8 + 0x20);
      FUN_0048262f((int *)&DAT_0053497e);
      cVar3 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar5 = FUN_0048226d(8);
        cVar3 = (char)uVar5;
      }
      if (cVar3 != '\0') {
        puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar7 = DAT_0053497e;
        puVar7[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *(undefined **)(*puVar10 + iVar8 + 0x1c);
      DAT_00534982 = *(uint **)(*puVar10 + iVar8 + 0x20);
      FUN_0048262f((int *)&DAT_0053497e);
      (*pcVar1)();
      if (DAT_00534a02 != 0) goto LAB_0047be04;
      iVar8 = iVar8 + 0x10;
      local_c = local_c + 1;
    } while (local_c < (int)local_10);
  }
LAB_0047bd2e:
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar5 = FUN_0048226d(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar6 = (int)DAT_0053497e;
    piVar6[1] = (int)DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = (undefined *)0x4;
  DAT_00534982 = (uint *)(((uint)local_10 | 0xc0000000) * 2);
  FUN_0047bf9d();
  if (((DAT_00534a02 == 0) && (0xb < param_2)) && (param_2 < 0x12)) {
    local_14 = DAT_0053497e;
    DAT_0053497e = (undefined *)0x4;
    local_10 = DAT_00534982;
    if ((param_2 == 0xf) && (local_6 != '\0')) {
      DAT_00534982 = (uint *)(int)local_5;
    }
    else {
      uVar4 = FUN_0047b76e((int *)DAT_00534982);
      DAT_00534982 = (uint *)(int)(char)uVar4;
      if (local_5 != '\0') {
        DAT_00534982 = (uint *)(uint)(DAT_00534982 == (uint *)0x0);
      }
    }
    FUN_004825f0((int)local_14,local_10);
  }
LAB_0047be04:
  FUN_004825f0((int)local_24,local_20);
  uVar5 = FUN_004825f0((int)local_1c,local_18);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


