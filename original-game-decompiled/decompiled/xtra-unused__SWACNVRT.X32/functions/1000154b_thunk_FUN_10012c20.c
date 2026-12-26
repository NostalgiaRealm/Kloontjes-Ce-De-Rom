
/* ==== thunk_FUN_10012c20 @ 1000154b ==== 
 * signature: undefined __stdcall thunk_FUN_10012c20(int param_1, int param_2)
 * body: 1000154b-1000154f
 * thunk to: FUN_10012c20
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10012c20(int param_1,int param_2)

{
  undefined *puVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined **ppuVar5;
  int iStack_1c;
  int *piStack_18;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = DAT_10033780;
  sVar2 = 0;
  iStack_c = 0;
  if (DAT_10033780 < DAT_10033790) {
    iStack_4 = DAT_10033780 * 2;
    piStack_18 = &DAT_10033788 + DAT_10033780;
    do {
      iStack_1c = DAT_10033774;
      if (DAT_10033774 < *piStack_18) {
        ppuVar5 = &PTR_DAT_10085968 + iStack_4 + DAT_10033774;
        puVar3 = (undefined4 *)(param_1 + (iStack_4 + DAT_10033774) * 0x38);
        sVar4 = sVar2;
        do {
          puVar1 = *ppuVar5;
          thunk_FUN_1000f3a0((int)puVar1,puVar3,-1,param_2,DAT_1003e0d4);
          iStack_c = iStack_c + *(int *)(puVar1 + 0x13e0);
          *(ushort *)(puVar1 + 0x140a) = *(ushort *)(puVar1 + 0x140a) | *(ushort *)(puVar1 + 0x1408)
          ;
          sVar2 = *(short *)puVar3[9];
          if (*(short *)puVar3[9] <= sVar4) {
            sVar2 = sVar4;
          }
          ppuVar5 = ppuVar5 + 1;
          puVar3 = puVar3 + 0xe;
          iStack_1c = iStack_1c + 1;
          sVar4 = sVar2;
        } while (iStack_1c < *piStack_18);
      }
      iStack_4 = iStack_4 + 2;
      piStack_18 = piStack_18 + 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < DAT_10033790);
  }
  _DAT_1003e0b0 = iStack_c;
  return;
}


