
/* ==== FUN_1000a810 @ 1000a810 ==== 
 * signature: undefined __stdcall FUN_1000a810(int param_1, int param_2)
 * body: 1000a810-1000aac3
 */

void FUN_1000a810(int param_1,int param_2)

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
  int local_c;
  int local_8;
  int *local_4;
  
  local_c = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    piVar6 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar6) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        piVar7 = (int *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        iVar9 = DAT_1003749c;
        do {
          puVar2 = *ppuVar5;
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          FUN_10017560(piVar7,(int)puVar2,DAT_1006b184);
          piVar7 = piVar7 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 2;
    } while (local_c < DAT_100374b0);
  }
  DAT_1006b144 = 0;
  local_c = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    piVar6 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar6) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        puVar8 = (undefined4 *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        iVar9 = DAT_1003749c;
        do {
          puVar2 = *ppuVar5;
          uVar4 = 0x240;
          if (*(int *)(puVar2 + 0x14a8) != 0) {
            uVar4 = 0x240 - *(int *)(puVar2 + 0x12a0);
          }
          ppuVar5 = ppuVar5 + 1;
          iVar9 = iVar9 + 1;
          FUN_1000b7c0(puVar8[0xc],(short *)*puVar8,(int *)puVar8[10],(int *)(puVar2 + 0x1200),uVar4
                       ,0,&local_8);
          DAT_1006b144 = DAT_1006b144 + local_8;
          puVar8 = puVar8 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 2;
    } while (local_c < DAT_100374b0);
  }
  DAT_1006b14c = FUN_10009b20(param_1,0);
  if ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) < DAT_1006b14c + DAT_1006b144) {
    do {
      DAT_1006b144 = 0;
      local_c = DAT_100374a0;
      if (DAT_100374a0 < DAT_100374b0) {
        local_10 = DAT_100374a0 * 2;
        local_4 = &DAT_100374a8 + DAT_100374a0;
        do {
          if (DAT_1003749c < *local_4) {
            ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
            piVar6 = (int *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
            iVar9 = DAT_1003749c;
            do {
              puVar2 = *ppuVar5;
              *(short *)piVar6[9] = *(short *)piVar6[9] + 2;
              FUN_10016500((int)(puVar2 + 0x900),(undefined2 *)piVar6[0xc],*(int *)(puVar2 + 0x129c)
                           ,(short *)piVar6[9],*piVar6,(int *)(puVar2 + 0x1200),(int *)0x0,
                           (int *)(puVar2 + 0x14a8));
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
              FUN_1000b7c0(*puVar1,psVar3,(int *)*piVar7,(int *)(puVar2 + 0x1200),uVar4,0,&local_8);
              DAT_1006b144 = DAT_1006b144 + local_8;
            } while (iVar9 < *local_4);
          }
          local_10 = local_10 + 2;
          local_4 = local_4 + 1;
          local_c = local_c + 1;
        } while (local_c < DAT_100374b0);
      }
    } while ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) <
             DAT_1006b14c + DAT_1006b144);
  }
  return;
}


