
/* ==== FUN_004782b9 @ 004782b9 ==== 
 * signature: short __stdcall FUN_004782b9(int * param_1, undefined4 * param_2, char param_3)
 * body: 004782b9-0047837a
 */

short FUN_004782b9(int *param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  short sVar7;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_3 == 'h') {
    ppuVar5 = &PTR_FUN_005291b0;
  }
  else if (param_3 == 'i') {
    ppuVar5 = &PTR_FUN_00529250;
  }
  else if (param_3 == 'j') {
    ppuVar5 = &PTR_FUN_00529218;
  }
  else {
    ppuVar5 = &PTR_FUN_00529180;
  }
  sVar1 = FUN_0047255f(param_1,&local_8);
  sVar7 = sVar1;
  if ((sVar1 == 0) &&
     (piVar2 = FUN_004fba1e(0x1c,8,local_8), sVar7 = DAT_0052b3c4, piVar2 != (int *)0x0)) {
    *(undefined ***)*piVar2 = ppuVar5;
    FUN_004726d3((int)param_1,piVar2,param_2);
    iVar6 = 0;
    if (0 < local_8) {
      local_c = 0;
      do {
        uVar3 = FUN_00472720(param_1,&local_14);
        sVar1 = (short)uVar3;
        if (sVar1 != 0) break;
        iVar6 = iVar6 + 1;
        iVar4 = *piVar2 + local_c;
        local_c = local_c + 8;
        *(uint *)(iVar4 + 0x14) = local_14;
        *(undefined4 *)(iVar4 + 0x18) = local_10;
      } while (iVar6 < local_8);
    }
    *(int *)(*piVar2 + 8) = iVar6;
    sVar7 = sVar1;
  }
  return sVar7;
}


