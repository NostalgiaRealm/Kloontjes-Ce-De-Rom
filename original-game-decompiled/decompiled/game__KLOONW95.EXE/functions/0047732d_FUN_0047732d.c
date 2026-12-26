
/* ==== FUN_0047732d @ 0047732d ==== 
 * signature: undefined __stdcall FUN_0047732d(int * param_1, char param_2, int param_3)
 * body: 0047732d-004773ad
 */

void FUN_0047732d(int *param_1,char param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    if (param_2 == '\0') {
      FUN_00476ef7(param_1,&local_c,(int *)(param_3 + 4));
    }
    else {
      cVar1 = FUN_00476e36(param_1,&local_c,(int *)(param_3 + 4));
      if (cVar1 == '\0') {
        *(int *)(param_3 + 4) = -1;
      }
    }
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


