
/* ==== FUN_0048f8cc @ 0048f8cc ==== 
 * signature: undefined __stdcall FUN_0048f8cc(short param_1, char param_2, int * param_3, char param_4)
 * body: 0048f8cc-0048f97b
 */

void FUN_0048f8cc(short param_1,char param_2,int *param_3,char param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 1) {
    FUN_0048f878(param_2,param_3);
  }
  else if (param_1 == 2) {
    sVar1 = 1;
    if (param_4 == '\0') {
      sVar1 = FUN_0047d132(&DAT_0053497e);
      if (DAT_00534a02 != 0) {
        return;
      }
      FUN_00482582();
    }
    iVar3 = FUN_004926c6(sVar1);
    param_3[1] = iVar3;
  }
  else if (param_1 == 3) {
    iVar3 = FUN_0049a4c9();
    param_3[1] = iVar3;
  }
  else if (param_1 == 4) {
    uVar2 = FUN_004926ae();
    param_3[1] = (int)(short)uVar2;
  }
  else if (param_1 == 5) {
    if (DAT_00534a72 == (int *)0x0) {
      param_3[1] = 0;
    }
    else {
      iVar3 = FUN_004784f9(DAT_00534a72);
      param_3[1] = iVar3;
    }
  }
  return;
}


