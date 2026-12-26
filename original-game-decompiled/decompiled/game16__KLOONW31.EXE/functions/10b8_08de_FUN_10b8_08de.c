
/* ==== FUN_10b8_08de @ 10b8:08de ==== 
 * signature: undefined __stdcall16far FUN_10b8_08de(undefined4 param_1)
 * body: 10b8:08de-10b8:0a12;10b8:0a14-10b8:0aad
 */

void __stdcall16far FUN_10b8_08de(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  bool bVar6;
  uint local_10;
  uint uStack_e;
  uint local_6;
  int local_4;
  
  if (DAT_1628_2828 == '\0') {
    FUN_15e8_94a2((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x14)),
                  (byte *)CONCAT22(param_1._2_2_,(byte *)((int)param_1 + 0x1a)),param_1);
    return;
  }
  local_10 = 0;
  uStack_e = 0;
  piVar4 = (int *)*(undefined4 *)((int)param_1 + 4);
  iVar1 = ((int *)piVar4)[1];
  pbVar5 = (byte *)(*piVar4 + *(int *)((int)param_1 + 8));
  local_4 = *(int *)((int)param_1 + 0x10);
  while ((0 < local_4 && (local_6 = *(uint *)((uint)*pbVar5 * 2 + -0x45dc), (local_6 & 0x2000) != 0)
         )) {
    if ((uint)*pbVar5 == *(uint *)&DAT_1628_26a4) {
      *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
      pbVar5 = pbVar5 + 1;
      local_4 = local_4 + -1;
      if (local_4 < 1) break;
    }
    pbVar5 = pbVar5 + 1;
    local_4 = local_4 + -1;
  }
  if ((((local_6 & 0x1000) == 0) && (0 < local_4)) &&
     ((*pbVar5 != 0x2d || ((local_4 < 2 || (pbVar5[1] != 0x2d)))))) {
    bVar6 = (local_6 & 0x4000) != 0;
    local_10 = (uint)bVar6;
    uStack_e = 1;
    local_4 = local_4 + -1;
    *(byte *)((int)param_1 + 0x1b) = *pbVar5;
    pbVar5 = pbVar5 + 1;
    if (((local_6 & 0x8000) == 0) && (0 < local_4)) {
      uStack_e = 1;
      do {
        uVar2 = *(uint *)((uint)*pbVar5 * 2 + -0x45dc);
        if ((uVar2 & 0xb000) == 0) {
LAB_10b8_0a2f:
          if ((uVar2 & 0x4000) != 0) {
            local_10 = local_10 + 1;
          }
          uStack_e = uStack_e + 1;
          if ((int)uStack_e < 0x105) {
            *(byte *)((int)param_1 + uStack_e + 0x1a) = *pbVar5;
          }
        }
        else {
          if ((uint)*pbVar5 != *(uint *)&DAT_1628_26a4) {
LAB_10b8_09fa:
            if (((*pbVar5 == 0x2d || *pbVar5 == 0x2b) && (bVar6)) &&
               ((pbVar5[-1] == 0x65 || (pbVar5[-1] == 0x45)))) goto LAB_10b8_0a2f;
            break;
          }
          *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
          pbVar5 = pbVar5 + 1;
          local_4 = local_4 + -1;
          if (local_4 < 1) goto LAB_10b8_09fa;
        }
        pbVar5 = pbVar5 + 1;
        local_4 = local_4 + -1;
      } while (0 < local_4);
    }
  }
  if (0x104 < (int)uStack_e) {
    uStack_e = 0x104;
  }
  *(undefined1 *)((int)param_1 + uStack_e + 0x1b) = 0;
  *(char *)((int)param_1 + 0x1a) = ((char)uStack_e + 1U & -(uStack_e < 0xff)) - 1;
  *(uint *)((int)param_1 + 0x14) = local_10;
  pbVar3 = *(byte **)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 8) = (int)pbVar5 - *(int *)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 10) = -(uint)(pbVar5 < pbVar3);
  *(long *)((int)param_1 + 0x10) = (long)local_4;
  return;
}


