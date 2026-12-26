
/* ==== FUN_004b73eb @ 004b73eb ==== 
 * signature: int __stdcall FUN_004b73eb(undefined * param_1, int param_2, int * param_3)
 * body: 004b73eb-004b74a2
 */

int FUN_004b73eb(undefined *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined *local_8;
  
  piVar5 = (int *)0x0;
  iVar6 = 0;
  FUN_004dc5bc(&local_8);
  FUN_004debdf(param_1);
  if (param_2 == 0) {
    iVar2 = *param_3;
    piVar5 = (int *)0x0;
    if (iVar2 == 0) goto LAB_004b747c;
    FUN_004d7559(*(uint **)(DAT_005365d0 + 0x18));
    *(int *)(DAT_005365d0 + 0x18) = iVar2;
    piVar5 = (int *)0x0;
  }
  else {
    if ((*DAT_0052adb4 & 0x20) == 0) goto LAB_004b747c;
    bVar3 = FUN_004fdf01(DAT_005365d0);
    if (CONCAT31(extraout_var,bVar3) == 0) goto LAB_004b747c;
    puVar1 = *(undefined4 **)(DAT_005365d0 + 0x7a);
    if (puVar1 == (undefined4 *)0x0) goto LAB_004b747c;
    piVar5 = *(int **)(DAT_005365d0 + 0x18);
    piVar4 = (int *)FUN_004d7612();
    *(int **)(DAT_005365d0 + 0x18) = piVar4;
    FUN_004d726a(puVar1,piVar4);
    FUN_004d7543(piVar5,piVar4,piVar4);
  }
  iVar6 = 1;
LAB_004b747c:
  *param_3 = (int)piVar5;
  if (iVar6 != 0) {
    FUN_004d7245(DAT_005365d0);
  }
  FUN_004debdf(local_8);
  return iVar6;
}


