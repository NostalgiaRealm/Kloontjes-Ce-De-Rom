
/* ==== FUN_00478786 @ 00478786 ==== 
 * signature: undefined __stdcall FUN_00478786(int * param_1)
 * body: 00478786-0047881a
 */

void FUN_00478786(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [4];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_00478efd(&local_c,local_2c);
    if ((char)uVar1 == '\0') {
      FUN_004816b1(0xe);
    }
    else {
      FUN_00478617(param_1,local_1c);
      FUN_004f35d9(local_1c,local_2c,local_1c);
      FUN_00478f26(local_1c,&local_c);
      FUN_00482f0c(&local_c);
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


