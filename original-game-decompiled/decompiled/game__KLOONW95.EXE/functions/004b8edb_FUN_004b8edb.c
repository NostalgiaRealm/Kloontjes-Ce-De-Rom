
/* ==== FUN_004b8edb @ 004b8edb ==== 
 * signature: undefined4 __stdcall FUN_004b8edb(int * param_1, byte * param_2, short param_3, undefined * param_4, char param_5, short param_6)
 * body: 004b8edb-004b8ff4
 */

uint FUN_004b8edb(int *param_1,byte *param_2,short param_3,undefined *param_4,char param_5,
                 short param_6)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  cVar1 = FUN_004b8ddf(param_1,param_2,param_3,param_4,param_6,0x104);
  if (cVar1 != '\0') {
    return CONCAT31(extraout_var,1);
  }
  if ((DAT_00531b7a != '\0') && (param_5 != '\0')) {
    bVar2 = FUN_004ba5de(param_2,param_3);
    if (bVar2) {
      FUN_004badce(param_1,param_2,param_3,0x104);
      FUN_004b9f92(&DAT_00531b7c);
      iVar3 = FUN_004b9e57(param_1);
      FUN_004ba024(&DAT_00531b7c,iVar3);
    }
    piVar6 = &DAT_00531b7c;
    piVar7 = param_1;
    for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    bVar2 = FUN_004ba5de(param_2,param_3);
    if (!bVar2) {
      FUN_004b9f92(param_1);
      FUN_004ba438(param_1,param_2);
    }
    bVar2 = FUN_00459704(param_4,param_1);
    if (bVar2) {
      return CONCAT31(extraout_var_00,1);
    }
    bVar2 = FUN_0045974d(param_4,param_1);
    if (bVar2) {
      return CONCAT31(extraout_var_01,1);
    }
  }
  uVar4 = FUN_004badce(param_1,param_2,param_3,0x104);
  if (DAT_0052b0dc == 0) {
    iVar3 = FUN_004592d3(param_1,0x1fa4,1,param_4,0);
    uVar4 = 0;
    if (iVar3 != 0) {
      piVar6 = &DAT_00531b7c;
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar6 = *param_1;
        param_1 = param_1 + 1;
        piVar6 = piVar6 + 1;
      }
      DAT_00531b7a = 1;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}


