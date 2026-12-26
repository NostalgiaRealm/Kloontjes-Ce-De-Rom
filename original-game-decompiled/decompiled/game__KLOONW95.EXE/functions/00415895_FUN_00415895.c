
/* ==== FUN_00415895 @ 00415895 ==== 
 * signature: undefined __stdcall FUN_00415895(short param_1, short param_2)
 * body: 00415895-004159e9
 */

void FUN_00415895(short param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = param_1 * 0x18;
  FUN_004fba73(*(uint **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar6) * 0x168 + -0x14c +
                         *DAT_0052a134),(int)param_2);
  if (DAT_0052b3c4 != 0) {
    DAT_0052e600 = DAT_0052b3c4;
  }
  if (DAT_0052e600 == 0) {
    sVar1 = *(short *)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar6) * 0x168 + 0xe + *DAT_0052a134);
    sVar5 = sVar1;
    if (param_2 < sVar1) {
      do {
        uVar2 = FUN_00416183(param_1,sVar5);
        sVar5 = sVar5 + -1;
        FUN_004157f3(uVar2);
      } while (param_2 < sVar5);
      *(int *)(**(int **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar6) * 0x168 + -0x14c +
                         *DAT_0052a134) + 8) = param_2 + 1;
      FUN_004fbc1b(*(uint **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar6) * 0x168 + -0x14c +
                             *DAT_0052a134));
    }
    FUN_004161b7(param_1,param_2);
    if ((short)(sVar1 + 1) <= param_2) {
      uVar3 = (param_2 - (sVar1 + 1)) + 1;
      puVar7 = (undefined4 *)
               (**(int **)(*(short *)(*(int *)*DAT_0052d490 + 8 + iVar6) * 0x168 + -0x14c +
                          *DAT_0052a134) + 0x1e + sVar1 * 2);
      for (uVar4 = (uint)(uVar3 >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar3 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 2);
      }
    }
  }
  return;
}


