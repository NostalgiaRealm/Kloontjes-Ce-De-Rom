
/* ==== FUN_0041cc1b @ 0041cc1b ==== 
 * signature: undefined __stdcall FUN_0041cc1b(int * param_1, int * param_2)
 * body: 0041cc1b-0041cc8d
 */

void FUN_0041cc1b(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  FUN_0041422f((short)param_1[1]);
  iVar2 = FUN_005038a0(*(uint **)(iVar1 + 0x38));
  if (iVar2 != 0) {
    if (*(uint **)(iVar1 + 0x34) != (uint *)0x0) {
      FUN_00421b3c(param_2,0x52544530,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x34),'\0');
    }
    FUN_00421b3c(param_2,0x52544531,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x38),'\0');
    FUN_0041c763(iVar1);
    FUN_00421b3c(param_2,0x52544532,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x3c),'\0');
    FUN_0041c763(iVar1);
  }
  return;
}


