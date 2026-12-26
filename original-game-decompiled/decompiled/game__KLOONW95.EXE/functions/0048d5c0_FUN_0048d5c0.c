
/* ==== FUN_0048d5c0 @ 0048d5c0 ==== 
 * signature: undefined __stdcall FUN_0048d5c0(int param_1, int * param_2)
 * body: 0048d5c0-0048d677
 */

void FUN_0048d5c0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  uint *local_8;
  
  iVar4 = 0;
  *param_2 = 2;
  param_2[1] = 0;
  if ((DAT_00534a6e != (int *)0x0) && (iVar1 = FUN_004784f9(DAT_00534a6e), 0 < iVar1)) {
    do {
      FUN_004784cf(DAT_00534a6e,iVar4,&local_c);
      piVar2 = FUN_0048d27d(&local_c);
      if (((char)piVar2 != '\0') &&
         (iVar3 = FUN_00405fb8(*(int **)(*local_8 + 8)), iVar3 == param_1)) {
        *param_2 = local_c;
        param_2[1] = (int)local_8;
        return;
      }
      FUN_004825f0(local_c,local_8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_0048d69c(&local_c);
  iVar4 = FUN_00405fb8(*(int **)(*local_8 + 8));
  if (iVar4 == param_1) {
    *param_2 = local_c;
    param_2[1] = (int)local_8;
  }
  else {
    FUN_004825f0(local_c,local_8);
  }
  return;
}


