
/* ==== FUN_0050191f @ 0050191f ==== 
 * signature: undefined4 __stdcall FUN_0050191f(char param_1, undefined1 * param_2)
 * body: 0050191f-00501b6f
 */

uint FUN_0050191f(char param_1,undefined1 *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  size_t sVar9;
  uint *puVar10;
  undefined2 extraout_var;
  int local_274 [70];
  int local_15c [70];
  undefined1 local_44;
  char local_43 [30];
  undefined1 local_25;
  int local_24 [4];
  int local_14;
  undefined4 local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_5 = '\0';
  local_6 = '\0';
  puVar4 = FUN_005015cc(DAT_0052d490);
  if (puVar4 == (uint *)0x0) {
    puVar5 = (uint *)FUN_005017ef();
    if (puVar5 == (uint *)0x0) {
      return 0xff94;
    }
  }
  else {
    puVar5 = FUN_00501f65((int *)puVar4,*(char *)(*puVar4 + 2) == '\0');
    if (puVar5 == (uint *)0x0) {
      return 0xff94;
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  uVar6 = FUN_004b37f1();
  local_10._2_2_ = (short)(uVar6 >> 0x10);
  while (bVar1 = local_10._2_2_ != 0, local_10 = uVar6, local_c = uVar6, bVar1) {
    piVar7 = (int *)FUN_0041701e(uVar6);
    uVar6 = 0;
    if (piVar7 == (int *)0x0) break;
    cVar2 = FUN_00414b16(piVar7);
    if (((cVar2 == '\0') || (*(char *)((int)piVar7 + 0xe) == '\n')) &&
       (cVar2 = *(char *)((int)piVar7 + 0xe), cVar2 != '\x06')) {
      if ((cVar2 == '\x0f') || ((cVar2 == '\x0e' && (bVar3 = FUN_004f8968(local_c), bVar3 == 0)))) {
        FUN_004badce(local_15c,(byte *)0x0,2,0x104);
        iVar8 = FUN_0044cdc6(piVar7[8],local_15c,local_24);
        if (iVar8 == 0) {
LAB_00501aa4:
          uVar6 = FUN_00501b70(puVar5,local_15c,local_24);
          uVar6 = (uint)(short)uVar6;
          if (uVar6 != 0xfffffffe) {
            if (uVar6 == 0xffffffff) break;
            local_5 = '\x01';
          }
        }
      }
    }
    else if ((*(char *)((int)piVar7 + 0xe) != '\x06') || (iVar8 = FUN_004e8ef5(local_c), iVar8 != 0)
            ) {
      local_14 = FUN_004b1528(local_c,local_15c,local_24);
      if (*(char *)((int)piVar7 + 0xe) == '\x01') {
        sVar9 = FUN_00415007(piVar7,0x10,&local_44,0x20);
        if (sVar9 != 0) {
          local_25 = 0;
          iVar8 = _strcmp(s_kMoaCfFormat_PICT_00527044,local_43);
          if (iVar8 == 0) goto LAB_00501ac6;
        }
        uVar6 = FUN_00414d40(piVar7,local_c,local_274);
        if (((short)uVar6 == 0) &&
           (iVar8 = FUN_00459977((undefined *)0x8,local_274), (char)iVar8 != '\0'))
        goto LAB_00501ac6;
      }
      if (local_14 == 0) {
        local_6 = '\x01';
        goto LAB_00501aa4;
      }
    }
LAB_00501ac6:
    uVar6 = FUN_004b3842(local_c);
    local_10._2_2_ = (short)(uVar6 >> 0x10);
  }
  if (((local_6 != '\0') && (uVar6 = FUN_004b1d55(local_15c,local_24), uVar6 == 0)) &&
     (uVar6 = FUN_00501b70(puVar5,local_15c,local_24), -1 < (short)uVar6)) {
    local_5 = '\x01';
  }
  if (local_5 != '\0') {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    puVar10 = FUN_005020b6((int *)puVar5,param_1 != '\0');
    if (puVar10 == (uint *)0x0) {
      FUN_005017fb(puVar5);
      return CONCAT22(extraout_var,0xff94);
    }
    if (puVar4 != (uint *)0x0) {
      FUN_00502f5f(puVar4);
    }
    uVar6 = DAT_0052d490;
    *(uint **)(DAT_0052d490 + 0x14) = puVar10;
  }
  if (puVar5 != (uint *)0x0) {
    uVar6 = FUN_005017fb(puVar5);
  }
  return uVar6 & 0xffff0000;
}


