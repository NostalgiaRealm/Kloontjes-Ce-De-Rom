
/* ==== FUN_1000b9d0 @ 1000b9d0 ==== 
 * signature: undefined4 __cdecl FUN_1000b9d0(undefined4 * param_1, ushort * param_2)
 * body: 1000b9d0-1000babf
 */

undefined4 __cdecl FUN_1000b9d0(undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined3 extraout_var;
  float *pfVar4;
  float *pfVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_2[1] == 5) {
    uVar2 = FUN_1000b1d0(param_1,param_2);
    return uVar2;
  }
  puVar3 = (uint *)FUN_10009a50(param_1,*(int *)(param_2 + 2) << 2);
  if (puVar3 != (uint *)0x0) {
    bVar8 = true;
    bVar1 = FUN_1000ad80(param_1,param_2,puVar3);
    if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_1000ba31;
  }
  bVar8 = false;
LAB_1000ba31:
  uVar7 = 0;
  uVar2 = 0;
  if (bVar8) {
    pfVar4 = (float *)FUN_10009a50(param_1,*(int *)(param_2 + 2) << 2);
    uVar2 = 0;
    if (pfVar4 != (float *)0x0) {
      pfVar5 = pfVar4;
      puVar6 = puVar3;
      if (*(int *)(param_2 + 2) != 0) {
        do {
          uVar7 = uVar7 + 1;
          *pfVar5 = (float)*puVar6;
          pfVar5 = pfVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar7 < *(uint *)(param_2 + 2));
      }
      uVar2 = FUN_100074a0((int)param_1,(uint)*param_2);
      FUN_100097b0(pfVar4);
    }
  }
  if (puVar3 != (uint *)0x0) {
    FUN_100097b0(puVar3);
  }
  return uVar2;
}


