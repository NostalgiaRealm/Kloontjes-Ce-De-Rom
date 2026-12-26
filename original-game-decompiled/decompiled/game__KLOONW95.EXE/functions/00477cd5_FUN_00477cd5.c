
/* ==== FUN_00477cd5 @ 00477cd5 ==== 
 * signature: undefined4 __stdcall FUN_00477cd5(uint * param_1, short param_2)
 * body: 00477cd5-00478222
 */

undefined4 FUN_00477cd5(uint *param_1,short param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int local_2c;
  undefined *local_24;
  uint *local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined *local_14;
  uint *local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_6 = param_2 == 0xe;
  local_18 = (uint *)(uint)(uint3)local_18;
  if ((bool)local_6) {
    param_2 = 0xf;
  }
  pcVar1 = *(code **)(DAT_0053498a + param_2 * 4);
  local_24 = *(undefined **)(*DAT_00534972 + DAT_0053497a + -8);
  local_20 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  DAT_0053497a = DAT_0053497a + -8;
  local_14 = DAT_0053497e;
  local_10 = DAT_00534982;
  FUN_00481620();
  puVar9 = local_10;
  puVar11 = local_20;
  if ((local_14 == (undefined *)0x6) && (param_1 == local_10)) {
    uVar5 = FUN_004796b1(&local_24);
    puVar11 = local_20;
    if ((char)uVar5 == '\0') {
      iVar10 = 0;
      local_5 = '\x01';
      local_18 = (uint *)CONCAT13(1,(uint3)local_18);
      uVar5 = *(uint *)(*puVar9 + 8);
      if (0 < (int)uVar5) {
        local_c = 0;
        do {
          cVar4 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar6 = FUN_0048226d(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar7 = (int)DAT_0053497e;
            piVar7[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = local_24;
          DAT_00534982 = local_20;
          FUN_0048262f((int *)&DAT_0053497e);
          cVar4 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar6 = FUN_0048226d(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar7 = (int)DAT_0053497e;
            piVar7[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar9 + local_c + 0x14);
          DAT_00534982 = *(uint **)(*puVar9 + local_c + 0x18);
          FUN_0048262f((int *)&DAT_0053497e);
          (*pcVar1)();
          if (DAT_00534a02 != 0) goto LAB_00478202;
          local_c = local_c + 8;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar5);
      }
      goto LAB_00478105;
    }
  }
  else {
    uVar5 = FUN_004796b1(&local_14);
    puVar9 = local_10;
    if ((char)uVar5 == '\0') {
      iVar10 = 0;
      local_5 = '\x01';
      uVar5 = *(uint *)(*puVar11 + 8);
      local_c = 0;
      local_18 = (uint *)CONCAT13(1,(uint3)local_18);
      if (0 < (int)uVar5) {
        do {
          cVar4 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar6 = FUN_0048226d(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar7 = (int)DAT_0053497e;
            piVar7[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = *(undefined **)(*puVar11 + iVar10 + 0x14);
          DAT_00534982 = *(uint **)(*puVar11 + iVar10 + 0x18);
          FUN_0048262f((int *)&DAT_0053497e);
          cVar4 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar6 = FUN_0048226d(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            puVar8 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
            *puVar8 = DAT_0053497e;
            puVar8[1] = DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = local_14;
          DAT_00534982 = local_10;
          FUN_0048262f((int *)&DAT_0053497e);
          (*pcVar1)();
          if (DAT_00534a02 != 0) goto LAB_00478202;
          iVar10 = iVar10 + 8;
          local_c = local_c + 1;
        } while (local_c < (int)uVar5);
      }
      goto LAB_00478105;
    }
  }
  uVar5 = *(uint *)(*puVar11 + 8);
  uVar2 = *(uint *)(*puVar9 + 8);
  local_5 = '\x01' - (uVar2 == uVar5);
  if ((int)uVar2 < (int)uVar5) {
    uVar5 = uVar2;
  }
  local_c = 0;
  if (0 < (int)uVar5) {
    local_2c = 0;
    do {
      cVar4 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar6 = FUN_0048226d(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        piVar7 = (int *)(*DAT_00534972 + DAT_0053497a);
        *piVar7 = (int)DAT_0053497e;
        piVar7[1] = (int)DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *(undefined **)(*puVar11 + local_2c + 0x14);
      DAT_00534982 = *(uint **)(*puVar11 + local_2c + 0x18);
      FUN_0048262f((int *)&DAT_0053497e);
      cVar4 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar6 = FUN_0048226d(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        puVar8 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar8 = DAT_0053497e;
        puVar8[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *(undefined **)(*puVar9 + local_2c + 0x14);
      DAT_00534982 = *(uint **)(*puVar9 + local_2c + 0x18);
      FUN_0048262f((int *)&DAT_0053497e);
      (*pcVar1)();
      if (DAT_00534a02 != 0) goto LAB_00478202;
      local_2c = local_2c + 8;
      local_c = local_c + 1;
    } while (local_c < (int)uVar5);
  }
LAB_00478105:
  cVar4 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar6 = FUN_0048226d(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    piVar7 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar7 = (int)DAT_0053497e;
    piVar7[1] = (int)DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = (undefined *)0x4;
  DAT_00534982 = (uint *)(uVar5 | 0x80000000);
  FUN_004783c2();
  if (DAT_00534a02 == 0) {
    if ((*(undefined ***)*param_1 != &PTR_FUN_005291b0) &&
       ((local_18._3_1_ != '\0' || (local_5 == '\0')))) {
      *(undefined ***)*DAT_00534982 = *(undefined ***)*param_1;
    }
    puVar3 = DAT_0053497e;
    if ((0xb < param_2) && (param_2 < 0x12)) {
      DAT_0053497e = (undefined *)0x4;
      local_1c = puVar3;
      local_18 = DAT_00534982;
      if ((param_2 == 0xf) && (local_5 != '\0')) {
        DAT_00534982 = (uint *)(int)local_6;
      }
      else {
        uVar5 = FUN_00477c93((int *)DAT_00534982);
        DAT_00534982 = (uint *)(int)(char)uVar5;
        if (local_6 != '\0') {
          DAT_00534982 = (uint *)(uint)(DAT_00534982 == (uint *)0x0);
        }
      }
      FUN_004825f0((int)local_1c,local_18);
    }
  }
LAB_00478202:
  FUN_004825f0((int)local_24,local_20);
  uVar6 = FUN_004825f0((int)local_14,local_10);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


