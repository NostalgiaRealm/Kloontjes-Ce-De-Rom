
/* ==== FUN_00413482 @ 00413482 ==== 
 * signature: int __stdcall FUN_00413482(undefined4 param_1, int param_2)
 * body: 00413482-00413537
 */

int FUN_00413482(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = param_2;
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0x276) {
    puVar3 = (undefined4 *)(param_2 + 0xc);
    iVar2 = FUN_00493c03(&param_1);
  }
  else {
    if (iVar2 == 0x277) {
      iVar2 = FUN_00456356(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00493cb1(&param_1,local_8);
      iVar2 = FUN_00455c3d(iVar2,puVar3);
      return iVar2;
    }
    if (iVar2 == 0x278) {
      iVar2 = FUN_00456356(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00493d05(&param_1);
    }
    else {
      if (iVar2 != 0x279) {
        return -0x7ffbf821;
      }
      iVar2 = FUN_00456356(param_2,2,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(iVar1 + 0xc);
      iVar2 = FUN_00493d2e(&param_1);
    }
  }
  iVar2 = FUN_00455c27(iVar2,puVar3);
  return iVar2;
}


