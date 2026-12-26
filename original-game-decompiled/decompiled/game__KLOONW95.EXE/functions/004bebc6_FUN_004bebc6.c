
/* ==== FUN_004bebc6 @ 004bebc6 ==== 
 * signature: int __stdcall FUN_004bebc6(SIZE_T param_1)
 * body: 004bebc6-004bec15
 */

int FUN_004bebc6(SIZE_T param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  DAT_0052a244 = 1;
  iVar2 = FUN_004a7daf();
  if ((int)param_1 < 0x4b001) {
    param_1 = 0x4b000;
  }
  iVar3 = FUN_00413bc7();
  if (iVar3 < (int)param_1) {
    cVar1 = FUN_004bed73(param_1,0x21);
    if (cVar1 != '\0') {
      iVar3 = FUN_004a7daf();
      iVar3 = iVar3 - iVar2;
    }
  }
  DAT_0052a244 = 0;
  return iVar3;
}


