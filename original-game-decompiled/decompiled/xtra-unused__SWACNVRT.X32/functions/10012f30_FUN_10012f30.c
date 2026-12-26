
/* ==== FUN_10012f30 @ 10012f30 ==== 
 * signature: undefined __stdcall FUN_10012f30(int param_1, int param_2)
 * body: 10012f30-100131e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012f30(int param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  short *psVar3;
  uint uVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  local_8 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    local_4 = DAT_10033780 * 2;
    piVar6 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piVar6) {
        ppuVar5 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
        piVar7 = (int *)(param_1 + (local_4 + DAT_10033774) * 0x38);
        iVar9 = DAT_10033774;
        do {
          puVar2 = *ppuVar5;
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          thunk_FUN_10010110(piVar7,(int)puVar2,DAT_1003e0d4);
          piVar7 = piVar7 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_8 = local_8 + 1;
      local_4 = local_4 + 2;
    } while (local_8 < DAT_10033790);
  }
  DAT_1003e094 = 0;
  local_8 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    local_4 = DAT_10033780 * 2;
    piVar6 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piVar6) {
        ppuVar5 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
        puVar8 = (undefined4 *)(param_1 + (local_4 + DAT_10033774) * 0x38);
        iVar9 = DAT_10033774;
        do {
          puVar2 = *ppuVar5;
          uVar4 = 0x240;
          if (*(int *)(puVar2 + 0x14a8) != 0) {
            uVar4 = 0x240 - *(int *)(puVar2 + 0x12a0);
          }
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          thunk_FUN_1001d210(puVar8[0xc],(short *)*puVar8,(int *)puVar8[10],(int *)(puVar2 + 0x1200)
                             ,uVar4,0,&local_10);
          DAT_1003e094 = DAT_1003e094 + local_10;
          puVar8 = puVar8 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_8 = local_8 + 1;
      local_4 = local_4 + 2;
    } while (local_8 < DAT_10033790);
  }
  _DAT_1003e09c = thunk_FUN_10011cc0(param_1,0);
  if ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) < DAT_1003e094 + _DAT_1003e09c)
  {
    do {
      DAT_1003e094 = 0;
      local_8 = DAT_10033780;
      if (DAT_10033780 < DAT_10033790) {
        local_4 = DAT_10033780 * 2;
        local_c = &DAT_10033788 + DAT_10033780;
        do {
          if (DAT_10033774 < *local_c) {
            ppuVar5 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
            piVar6 = (int *)(param_1 + (local_4 + DAT_10033774) * 0x38);
            iVar9 = DAT_10033774;
            do {
              puVar2 = *ppuVar5;
              *(short *)piVar6[9] = *(short *)piVar6[9] + 2;
              thunk_FUN_1000ec20((int)(puVar2 + 0x900),(undefined2 *)piVar6[0xc],
                                 *(int *)(puVar2 + 0x129c),(short *)piVar6[9],*piVar6,
                                 (int *)(puVar2 + 0x1200),(int *)0x0,(int *)(puVar2 + 0x14a8));
              uVar4 = 0x240;
              if (*(int *)(puVar2 + 0x14a8) != 0) {
                uVar4 = 0x240 - *(int *)(puVar2 + 0x12a0);
              }
              puVar1 = (uint *)(piVar6 + 0xc);
              psVar3 = (short *)*piVar6;
              ppuVar5 = ppuVar5 + 1;
              piVar7 = piVar6 + 10;
              piVar6 = piVar6 + 0xe;
              iVar9 = iVar9 + 1;
              thunk_FUN_1001d210(*puVar1,psVar3,(int *)*piVar7,(int *)(puVar2 + 0x1200),uVar4,0,
                                 &local_10);
              DAT_1003e094 = DAT_1003e094 + local_10;
            } while (iVar9 < *local_c);
          }
          local_4 = local_4 + 2;
          local_c = local_c + 1;
          local_8 = local_8 + 1;
        } while (local_8 < DAT_10033790);
      }
    } while ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) <
             DAT_1003e094 + _DAT_1003e09c);
  }
  return;
}


