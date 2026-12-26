
/* ==== FUN_0041adea @ 0041adea ==== 
 * signature: undefined __stdcall FUN_0041adea(undefined4 * param_1, int * param_2)
 * body: 0041adea-0041b06c
 */

void FUN_0041adea(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  undefined3 extraout_var;
  
  piVar2 = (int *)*param_1;
  cVar3 = FUN_00414b16(piVar2);
  if (cVar3 != '\0') {
    return;
  }
  if (DAT_0052e600 == 0) {
    if (piVar2[7] != 0) {
      iVar7 = FUN_00421c0c(param_2,0x63757074,piVar2[1]);
      if (iVar7 == -1) {
        DAT_0052e600 = 0x10;
        return;
      }
      FUN_005038de((uint *)piVar2[7]);
      sVar8 = FUN_005038a0((uint *)piVar2[7]);
      uVar9 = FUN_00421c6d(param_2,iVar7,sVar8);
      if ((short)uVar9 != 0) {
        return;
      }
      if ((undefined4 *)piVar2[7] != (undefined4 *)0x0) {
        FUN_0040a606(0,0x63757074,piVar2[1],sVar8,*(byte **)piVar2[7]);
      }
      sVar5 = FUN_00421cfa(param_2,*(undefined1 **)piVar2[7],sVar8);
      if ((undefined4 *)piVar2[7] != (undefined4 *)0x0) {
        FUN_0040a606(1,0x63757074,piVar2[1],sVar8,*(byte **)piVar2[7]);
      }
      FUN_00503904((uint *)piVar2[7]);
      sVar6 = FUN_00421d8b(param_2);
      if (sVar6 != 0) {
        return;
      }
      if (sVar5 != 0) {
        return;
      }
    }
    if ((DAT_0052e600 == 0) && (piVar1 = piVar2 + 4, *piVar1 != 0)) {
      iVar7 = FUN_00421c0c(param_2,0x736e6448,piVar2[1]);
      if (iVar7 == -1) {
        DAT_0052e600 = 0x10;
        return;
      }
      FUN_005038de((uint *)*piVar1);
      sVar8 = FUN_005038a0((uint *)*piVar1);
      uVar9 = FUN_00421c6d(param_2,iVar7,sVar8);
      if ((short)uVar9 != 0) {
        return;
      }
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        FUN_0041ada7(0,*(undefined2 **)*piVar1);
      }
      sVar5 = FUN_00421cfa(param_2,*(undefined1 **)*piVar1,sVar8);
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        FUN_0041ada7(1,*(undefined2 **)*piVar1);
      }
      FUN_00503904((uint *)*piVar1);
      sVar6 = FUN_00421d8b(param_2);
      if (sVar6 != 0) {
        return;
      }
      if (sVar5 != 0) {
        return;
      }
    }
  }
  bVar4 = FUN_004e8e2e(param_1[1]);
  if (((CONCAT31(extraout_var,bVar4) == 0) && (DAT_0052e600 == 0)) && (piVar2[6] != 0)) {
    iVar7 = FUN_00421c0c(param_2,0x736e6453,piVar2[1]);
    if (iVar7 == -1) {
      DAT_0052e600 = 0x10;
      return;
    }
    FUN_005038de((uint *)piVar2[6]);
    sVar8 = FUN_005038a0((uint *)piVar2[6]);
    uVar9 = FUN_00421c6d(param_2,iVar7,sVar8);
    if ((short)uVar9 != 0) {
      return;
    }
    FUN_0041ad87(0,sVar8,*(undefined2 **)piVar2[6],*(int *)piVar2[4]);
    sVar5 = FUN_00421cfa(param_2,*(undefined1 **)piVar2[6],sVar8);
    FUN_0041ad87(1,sVar8,*(undefined2 **)piVar2[6],*(int *)piVar2[4]);
    FUN_00503904((uint *)piVar2[6]);
    sVar6 = FUN_00421d8b(param_2);
    if (sVar6 != 0) {
      return;
    }
    if (sVar5 != 0) {
      return;
    }
  }
  FUN_004176d1(param_1,7);
  return;
}


