
/* ==== FUN_00414b56 @ 00414b56 ==== 
 * signature: undefined __stdcall FUN_00414b56(int * param_1, uint param_2, int * param_3, char param_4)
 * body: 00414b56-00414c59
 */

void FUN_00414b56(int *param_1,uint param_2,int *param_3,char param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int local_224 [70];
  byte local_10c;
  char local_10b [263];
  
  piVar4 = local_224;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *param_3;
    param_3 = param_3 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_004b9dbe(local_224,&local_10c,0x104);
  local_10b[local_10c] = '\0';
  if (local_10c == 0xff) {
    sVar2 = _strlen(local_10b);
  }
  else {
    sVar2 = (size_t)local_10c;
  }
  FUN_00415053(param_1,3,&local_10c,sVar2 + 2);
  FUN_004b9f92(local_224);
  FUN_004b9500(local_224,&local_10c,0x104);
  if (local_10c == 0xff) {
    sVar2 = _strlen(local_10b);
  }
  else {
    sVar2 = (size_t)local_10c;
  }
  FUN_00415053(param_1,2,&local_10c,sVar2 + 2);
  FUN_00414fb9(param_1,0,'\x01');
  if (param_4 != '\0') {
    uVar1 = FUN_004be0dd(2);
    FUN_004172e1(param_2,8);
    FUN_004be0dd(uVar1);
  }
  return;
}


