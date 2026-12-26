
/* ==== FUN_004444e9 @ 004444e9 ==== 
 * signature: bool __stdcall FUN_004444e9(int * param_1)
 * body: 004444e9-00444539
 */

bool FUN_004444e9(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if ((((*(char *)(iVar2 + 6) != '\0') && (*(char *)(iVar2 + 0x5a) != '\0')) &&
      (iVar2 = FUN_0041701e(*(undefined4 *)(iVar2 + 2)), iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 0x20) & 0x10) != 0)) {
    return true;
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x12) < 0) {
    bVar1 = *(int *)(iVar2 + 0x4e) < 1;
  }
  else {
    iVar3 = FUN_004443a6(param_1);
    bVar1 = iVar3 <= *(int *)(iVar2 + 0x4e);
  }
  return bVar1;
}


