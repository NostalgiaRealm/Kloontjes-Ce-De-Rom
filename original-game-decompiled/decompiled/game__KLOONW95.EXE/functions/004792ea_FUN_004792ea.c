
/* ==== FUN_004792ea @ 004792ea ==== 
 * signature: undefined __stdcall FUN_004792ea(int * param_1)
 * body: 004792ea-004793cb
 */

void FUN_004792ea(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_34 [4];
  int local_24 [4];
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 3) {
    iVar2 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_00478efd(&local_c,local_24);
    if ((char)uVar1 == '\0') {
      FUN_004816b1(0xe);
    }
    else {
      iVar2 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_c = *(int *)(iVar2 + 0x10);
      local_8 = *(undefined4 *)(iVar2 + 0x14);
      uVar1 = FUN_00478efd(&local_c,local_34);
      if ((char)uVar1 == '\0') {
        FUN_004816b1(0xe);
      }
      else {
        FUN_00479127(param_1,local_14);
        FUN_004f38b5(local_14,local_24,local_34);
        FUN_00479564(local_14,&local_c);
        FUN_00482f0c(&local_c);
      }
    }
  }
  else {
    FUN_004816f0(0x17);
  }
  return;
}


