
/* ==== FUN_004b0052 @ 004b0052 ==== 
 * signature: int __stdcall FUN_004b0052(int * param_1, undefined4 param_2, int * param_3)
 * body: 004b0052-004b016a
 */

int FUN_004b0052(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  undefined1 local_114 [260];
  uint local_10;
  int *local_c;
  int *local_8;
  
  iVar4 = 0;
  local_8 = (int *)0x0;
  local_10 = 0;
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar5 = -0x7ffbffff;
  }
  else {
    ppiVar8 = &local_8;
    *param_3 = 0;
    puVar7 = &DAT_005240c8;
    piVar6 = (int *)&DAT_00524028;
    piVar2 = (int *)FUN_0044eb11();
    iVar5 = FUN_00505750(piVar2,piVar6,puVar7,(int *)ppiVar8);
    if ((iVar5 == 0) && (iVar5 = (**(code **)(*local_8 + 0xc))(local_8,param_3), iVar5 == 0)) {
      if ((short)param_1[1] == 4) {
        sVar1 = FUN_004df492(param_1,&local_10);
        iVar5 = (int)sVar1;
        if (iVar5 == 0) {
          uVar3 = FUN_004df937(local_10,(int *)&local_c);
          iVar5 = (int)(short)uVar3;
          if (iVar5 == 0) {
            iVar5 = (**(code **)(*local_8 + 0x18))(local_8,*param_3,param_2,local_c);
            goto LAB_004b0116;
          }
        }
      }
      else {
        FUN_004b918b(param_1,local_114);
        iVar5 = (**(code **)(*local_8 + 0x14))(local_8,*param_3,param_2,local_114,0);
LAB_004b0116:
        if (iVar5 == 0) goto LAB_004b0130;
      }
    }
  }
  iVar4 = iVar5;
  if ((param_3 != (int *)0x0) && (piVar2 = (int *)*param_3, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *param_3 = 0;
  }
LAB_004b0130:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_10 != 0) {
    FUN_004df28a(local_10);
  }
  return iVar4;
}


