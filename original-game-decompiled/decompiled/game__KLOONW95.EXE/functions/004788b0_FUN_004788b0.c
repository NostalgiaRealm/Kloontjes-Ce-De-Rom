
/* ==== FUN_004788b0 @ 004788b0 ==== 
 * signature: undefined __stdcall FUN_004788b0(int * param_1)
 * body: 004788b0-00478991
 */

void FUN_004788b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 3) {
    iVar2 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_00478efd(&local_c,local_2c);
    if ((char)uVar1 == '\0') {
      FUN_004816b1(0xe);
    }
    else {
      iVar2 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_c = *(int *)(iVar2 + 0x10);
      local_8 = *(undefined4 *)(iVar2 + 0x14);
      uVar1 = FUN_00478efd(&local_c,local_3c);
      if ((char)uVar1 == '\0') {
        FUN_004816b1(0xe);
      }
      else {
        FUN_00478617(param_1,local_1c);
        FUN_004f36c9(local_1c,local_2c,local_3c);
        FUN_00478f26(local_1c,&local_c);
        FUN_00482f0c(&local_c);
      }
    }
  }
  else {
    FUN_004816f0(0x17);
  }
  return;
}


