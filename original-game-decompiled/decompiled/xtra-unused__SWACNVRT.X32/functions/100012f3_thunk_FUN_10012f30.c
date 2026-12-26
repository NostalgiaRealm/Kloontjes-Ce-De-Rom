
/* ==== thunk_FUN_10012f30 @ 100012f3 ==== 
 * signature: undefined __stdcall thunk_FUN_10012f30(int param_1, int param_2)
 * body: 100012f3-100012f7
 * thunk to: FUN_10012f30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10012f30(int param_1,int param_2)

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
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    iStack_4 = DAT_10033780 * 2;
    piVar6 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piVar6) {
        ppuVar5 = &PTR_DAT_10085968 + iStack_4 + DAT_10033774;
        piVar7 = (int *)(param_1 + (iStack_4 + DAT_10033774) * 0x38);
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
      iStack_8 = iStack_8 + 1;
      iStack_4 = iStack_4 + 2;
    } while (iStack_8 < DAT_10033790);
  }
  DAT_1003e094 = 0;
  iStack_8 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    iStack_4 = DAT_10033780 * 2;
    piVar6 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piVar6) {
        ppuVar5 = &PTR_DAT_10085968 + iStack_4 + DAT_10033774;
        puVar8 = (undefined4 *)(param_1 + (iStack_4 + DAT_10033774) * 0x38);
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
                             ,uVar4,0,&iStack_10);
          DAT_1003e094 = DAT_1003e094 + iStack_10;
          puVar8 = puVar8 + 0xe;
        } while (iVar9 < *piVar6);
      }
      piVar6 = piVar6 + 1;
      iStack_8 = iStack_8 + 1;
      iStack_4 = iStack_4 + 2;
    } while (iStack_8 < DAT_10033790);
  }
  _DAT_1003e09c = thunk_FUN_10011cc0(param_1,0);
  if ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) < DAT_1003e094 + _DAT_1003e09c)
  {
    do {
      DAT_1003e094 = 0;
      iStack_8 = DAT_10033780;
      if (DAT_10033780 < DAT_10033790) {
        iStack_4 = DAT_10033780 * 2;
        piStack_c = &DAT_10033788 + DAT_10033780;
        do {
          if (DAT_10033774 < *piStack_c) {
            ppuVar5 = &PTR_DAT_10085968 + iStack_4 + DAT_10033774;
            piVar6 = (int *)(param_1 + (iStack_4 + DAT_10033774) * 0x38);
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
                                 &iStack_10);
              DAT_1003e094 = DAT_1003e094 + iStack_10;
            } while (iVar9 < *piStack_c);
          }
          iStack_4 = iStack_4 + 2;
          piStack_c = piStack_c + 1;
          iStack_8 = iStack_8 + 1;
        } while (iStack_8 < DAT_10033790);
      }
    } while ((int)*(short *)(param_2 + 8) + (int)*(short *)(param_2 + 0xc) <
             DAT_1003e094 + _DAT_1003e09c);
  }
  return;
}


