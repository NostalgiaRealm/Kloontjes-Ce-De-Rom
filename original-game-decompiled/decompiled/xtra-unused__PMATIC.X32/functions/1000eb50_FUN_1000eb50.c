
/* ==== FUN_1000eb50 @ 1000eb50 ==== 
 * signature: int __stdcall FUN_1000eb50(int param_1)
 * body: 1000eb50-1000ed69
 */

int FUN_1000eb50(int param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  int **ppiStack_354;
  int *piStack_350;
  undefined4 uStack_34c;
  HINSTANCE *ppHStack_348;
  int *piStack_344;
  char *pcStack_340;
  int *piStack_33c;
  HINSTANCE pHStack_324;
  CHAR *pCStack_320;
  CHAR local_30c [196];
  undefined1 auStack_248 [60];
  CHAR aCStack_20c [216];
  undefined1 auStack_134 [40];
  CHAR aCStack_10c [264];
  int *piStack_4;
  
  local_30c[0] = '\x01';
  local_30c[1] = '\0';
  local_30c[2] = '\0';
  local_30c[3] = '\0';
  pCStack_320 = local_30c + 4;
  pHStack_324 = DAT_10034420;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
  piStack_33c = (int *)0x1000eb9c;
  LoadStringA(DAT_10034420,0xc9,local_30c,0x100);
  piStack_33c = (int *)0x1000ebb6;
  LoadStringA(DAT_10034420,0xca,aCStack_20c,0x100);
  piStack_33c = (int *)0x1000ebd1;
  LoadStringA(DAT_10034420,0xcb,aCStack_10c,0x100);
  piStack_350 = (int *)&DAT_10030020;
  piStack_33c = piStack_4;
  pcStack_340 = (char *)0x1000ebf5;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))();
  if (iVar1 == 0) {
    ppHStack_348 = &pHStack_324;
    pcStack_340 = s_XtraLoadControlOptions_1003408c;
    piStack_344 = (int *)0x0;
    pHStack_324 = (HINSTANCE)0x3;
    uStack_34c = 3;
    ppiStack_354 = (int **)0x1000ec19;
    (**(code **)(*piStack_350 + 0x18))();
  }
  pcStack_340 = &stack0xfffffcd0;
  piStack_344 = (int *)&DAT_100301d0;
  ppHStack_348 = (HINSTANCE *)&DAT_100301f0;
  piStack_350 = piStack_4;
  ppiStack_354 = (int **)0x1000ec2f;
  uStack_34c = unaff_retaddr;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))();
  if (iVar1 == 0) {
    ppiStack_354 = (int **)s_displayNameString_10034458;
    iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,9,auStack_134,0);
    if (iVar1 == 0) {
      ppiStack_354 = (int **)s_displayCategoryString_10034440;
      iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,9,&stack0xfffffccc,0);
      if (iVar1 == 0) {
        ppiStack_354 = (int **)s_alwaysEnabled_10034430;
        iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,3,&pcStack_340,0);
        if (iVar1 == 0) {
          ppiStack_354 = (int **)s_command_10034428;
          (**(code **)(*piStack_344 + 0x18))(piStack_344,8,&stack0xfffffcc8,4);
        }
      }
    }
  }
  ppiStack_354 = &piStack_344;
  piVar2 = (int *)&DAT_100301d0;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))(piStack_4,unaff_retaddr,&DAT_100301f0);
  if (iVar1 == 0) {
    uStack_34c = 1;
    iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,9,auStack_248,0,s_displayNameString_10034458);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))
                        (piVar2,9,&ppHStack_348,0,s_displayCategoryString_10034440);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,3,&ppiStack_354,0,s_alwaysEnabled_10034430);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,8,&uStack_34c,4,s_command_10034428);
        }
      }
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar2 + 0x18))(piVar2,DAT_10034420,piStack_350);
  return iVar1;
}


