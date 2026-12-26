
/* ==== FUN_100013df @ 100013df ==== 
 * signature: int __stdcall FUN_100013df(int param_1, undefined4 param_2)
 * body: 100013df-100014d3
 */

int FUN_100013df(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  int *local_c;
  int *local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d240,&DAT_1000d2e0,&local_c);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_c + 0x28))(local_c,param_2,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0xc))(local_8,0,2);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x14))(local_8,&local_14,6,&local_18);
        if (local_18 != 6) {
          iVar2 = -0x7ffbffff;
        }
        if ((iVar2 == 0) &&
           (((((local_14 != 'G' || (local_13 != 'I')) || (local_12 != 'F')) ||
             ((local_11 != '8' || ((local_10 != '7' && (local_10 != '9')))))) ||
            (iVar2 = 0, local_f != 'a')))) {
          iVar2 = 1;
        }
        (**(code **)(*local_8 + 0x10))(local_8);
        iVar3 = *local_8;
      }
      else {
        iVar3 = *local_8;
      }
      (**(code **)(iVar3 + 8))(local_8);
      iVar3 = *local_c;
    }
    else {
      iVar3 = *local_c;
    }
    (**(code **)(iVar3 + 8))(local_c);
  }
  return iVar2;
}


