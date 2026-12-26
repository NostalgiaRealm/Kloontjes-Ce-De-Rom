
/* ==== FUN_15e0_6f04 @ 15e0:6f04 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6f04(undefined4 param_1)
 * body: 15e0:6f04-15e0:6f5a;15e0:6f5c-15e0:7045
 */

void __stdcall16far FUN_15e0_6f04(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  char local_112 [260];
  undefined2 local_e;
  char *local_c;
  uint local_8;
  char *local_6;
  undefined2 uStack_4;
  
  local_e = SETERRORMODE();
  uVar9 = 0x1778;
  GETWINDOWSDIRECTORY(0x1778,0x104,local_112);
  pcVar6 = local_112;
  uVar3 = 0xffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = local_112 + (uVar3 - 2);
  if (*pcVar6 != '\\') {
    local_112[uVar3 - 1] = '\\';
    pcVar6 = local_112 + uVar3;
    *pcVar6 = '\0';
  }
  local_8 = *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x1c);
  local_c = pcVar6;
  if (((int)local_8 >> 0xf <= *(int *)((int)param_1 + 0x1a)) &&
     (((int)local_8 >> 0xf < *(int *)((int)param_1 + 0x1a) ||
      (local_8 < *(uint *)((int)param_1 + 0x18))))) {
    _local_6 = (char *)CONCAT22(param_1._2_2_,(char *)(local_8 * 0x208 + (int)param_1 + 0x28));
    do {
      uVar8 = (undefined2)((ulong)_local_6 >> 0x10);
      uVar3 = 0xffff;
      pcVar6 = (char *)_local_6;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar6 + -uVar3;
      pcVar7 = local_c;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 2;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar2 = *pcVar1;
      }
      pcVar6 = (char *)&DAT_1628_0512;
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar6 + -uVar3;
      iVar5 = -1;
      pcVar7 = local_c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      pcVar7 = pcVar7 + -1;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 2;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar2 = *pcVar1;
      }
      pcVar6 = (char *)CONCAT11((char)((ulong)_local_6 >> 8) + '\x01',(char)_local_6);
      uVar3 = 0xffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar6 + -uVar3;
      iVar5 = -1;
      pcVar7 = local_c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (*pcVar1 != '\0');
      pcVar7 = pcVar7 + -1;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 2;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        pcVar2 = pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar2 = *pcVar1;
      }
      uVar9 = 0x1008;
      FUN_1008_1168();
      _local_6 = (char *)CONCAT22(uVar8,(char *)_local_6 + 0x208);
      local_8 = local_8 + 1;
    } while ((long)(int)local_8 < *(long *)((int)param_1 + 0x18));
  }
  SETERRORMODE(uVar9,local_e);
  return;
}


