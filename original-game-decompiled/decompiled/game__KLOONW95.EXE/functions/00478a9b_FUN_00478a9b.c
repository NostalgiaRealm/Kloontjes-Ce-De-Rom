
/* ==== FUN_00478a9b @ 00478a9b ==== 
 * signature: undefined __stdcall FUN_00478a9b(int * param_1, short param_2, short * param_3)
 * body: 00478a9b-00478b08
 */

void FUN_00478a9b(int *param_1,short param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  short local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    uVar1 = FUN_00483075(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00478a5c(local_10[0],param_2,param_3);
      if (-1 < iVar2) {
        iVar2 = iVar2 * 8 + *param_1;
        local_c = *(int *)(iVar2 + 0x14);
        local_8 = *(undefined4 *)(iVar2 + 0x18);
        FUN_0048262f(&local_c);
        FUN_00482f0c(&local_c);
      }
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


