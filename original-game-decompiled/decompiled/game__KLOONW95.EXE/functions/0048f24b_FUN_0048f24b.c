
/* ==== FUN_0048f24b @ 0048f24b ==== 
 * signature: undefined __stdcall FUN_0048f24b(int * param_1, short param_2, char param_3, int * param_4)
 * body: 0048f24b-0048f2b7
 */

void FUN_0048f24b(int *param_1,short param_2,char param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  bVar1 = FUN_004818c9(param_1,&local_c);
  if ((bVar1) && (param_2 == 1)) {
    if (param_3 == '\0') {
      sVar2 = FUN_00498fa4(local_c);
      param_4[1] = (int)sVar2;
    }
    else {
      bVar1 = FUN_004818c9(param_4,&local_8);
      if (bVar1) {
        iVar3 = 0xff;
        if ((0xff < local_8) || (iVar3 = 0, local_8 < 0)) {
          local_8 = iVar3;
        }
        FUN_00498fba(local_c,local_8);
      }
    }
  }
  return;
}


