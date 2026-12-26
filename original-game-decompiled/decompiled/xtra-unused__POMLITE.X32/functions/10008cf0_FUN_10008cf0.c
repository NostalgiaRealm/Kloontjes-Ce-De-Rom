
/* ==== FUN_10008cf0 @ 10008cf0 ==== 
 * signature: int __stdcall FUN_10008cf0(int param_1)
 * body: 10008cf0-10008f09
 */

int FUN_10008cf0(int param_1)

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
  pHStack_324 = DAT_1002a238;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
  piStack_33c = (int *)0x10008d3c;
  LoadStringA(DAT_1002a238,0xc9,local_30c,0x100);
  piStack_33c = (int *)0x10008d56;
  LoadStringA(DAT_1002a238,0xca,aCStack_20c,0x100);
  piStack_33c = (int *)0x10008d71;
  LoadStringA(DAT_1002a238,0xcb,aCStack_10c,0x100);
  piStack_350 = (int *)&DAT_10026330;
  piStack_33c = piStack_4;
  pcStack_340 = (char *)0x10008d95;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))();
  if (iVar1 == 0) {
    ppHStack_348 = &pHStack_324;
    pcStack_340 = s_XtraLoadControlOptions_1002a014;
    piStack_344 = (int *)0x0;
    pHStack_324 = (HINSTANCE)0x3;
    uStack_34c = 3;
    ppiStack_354 = (int **)0x10008db9;
    (**(code **)(*piStack_350 + 0x18))();
  }
  pcStack_340 = &stack0xfffffcd0;
  piStack_344 = (int *)&DAT_100264e0;
  ppHStack_348 = (HINSTANCE *)&DAT_10026500;
  piStack_350 = piStack_4;
  ppiStack_354 = (int **)0x10008dcf;
  uStack_34c = unaff_retaddr;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))();
  if (iVar1 == 0) {
    ppiStack_354 = (int **)s_displayNameString_1002a270;
    iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,9,auStack_134,0);
    if (iVar1 == 0) {
      ppiStack_354 = (int **)s_displayCategoryString_1002a258;
      iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,9,&stack0xfffffccc,0);
      if (iVar1 == 0) {
        ppiStack_354 = (int **)s_alwaysEnabled_1002a248;
        iVar1 = (**(code **)(*piStack_344 + 0x18))(piStack_344,3,&pcStack_340,0);
        if (iVar1 == 0) {
          ppiStack_354 = (int **)s_command_1002a240;
          (**(code **)(*piStack_344 + 0x18))(piStack_344,8,&stack0xfffffcc8,4);
        }
      }
    }
  }
  ppiStack_354 = &piStack_344;
  piVar2 = (int *)&DAT_100264e0;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))(piStack_4,unaff_retaddr,&DAT_10026500);
  if (iVar1 == 0) {
    uStack_34c = 1;
    iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,9,auStack_248,0,s_displayNameString_1002a270);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))
                        (piVar2,9,&ppHStack_348,0,s_displayCategoryString_1002a258);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,3,&ppiStack_354,0,s_alwaysEnabled_1002a248);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,8,&uStack_34c,4,s_command_1002a240);
        }
      }
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar2 + 0x18))(piVar2,DAT_1002a238,piStack_350);
  return iVar1;
}


