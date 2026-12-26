
/* ==== FUN_0048fe8c @ 0048fe8c ==== 
 * signature: int __stdcall FUN_0048fe8c(int * param_1)
 * body: 0048fe8c-0048feed
 */

int FUN_0048fe8c(int *param_1)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  byte local_108 [264];
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    FUN_004821a8((undefined4 *)param_1[1],local_108);
    sVar1 = FUN_00496835(local_108);
    iVar2 = (int)sVar1;
  }
  else if (iVar2 == 4) {
    iVar2 = param_1[1];
  }
  else if (iVar2 == 9) {
    lVar3 = __ftol();
    iVar2 = (int)lVar3;
  }
  else {
    iVar2 = 0;
  }
  if ((0x7fff < iVar2) || (iVar2 < 1)) {
    iVar2 = 0;
  }
  return iVar2;
}


