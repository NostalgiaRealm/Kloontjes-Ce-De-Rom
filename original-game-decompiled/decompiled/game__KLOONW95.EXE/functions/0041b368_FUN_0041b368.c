
/* ==== FUN_0041b368 @ 0041b368 ==== 
 * signature: undefined __stdcall FUN_0041b368(int * param_1, int param_2)
 * body: 0041b368-0041b3ee
 */

void FUN_0041b368(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = *(int **)((int)param_1 + 10);
  piVar2 = (int *)*param_1;
  cVar3 = FUN_00414b16(piVar2);
  if (cVar3 == '\0') {
    uVar4 = FUN_00414e76(piVar2);
    if ((char)uVar4 == '\0') {
      iVar5 = FUN_00422069(piVar1,0x6564694d,param_2);
      if ((iVar5 != -1) && (uVar6 = FUN_004222e3(piVar1,iVar5), uVar6 != 0)) {
        FUN_00418954(param_1);
        return;
      }
      iVar5 = FUN_00422069(piVar1,0x736e6420,param_2);
      if ((iVar5 != -1) && (uVar6 = FUN_004222e3(piVar1,iVar5), uVar6 != 0)) {
        FUN_00417b1f(param_1,0x736e6420);
      }
    }
    else {
      FUN_00418954(param_1);
    }
  }
  else {
    DAT_0052e600 = 0;
  }
  return;
}


