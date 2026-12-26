
/* ==== FUN_004791be @ 004791be ==== 
 * signature: undefined __stdcall FUN_004791be(int * param_1)
 * body: 004791be-00479251
 */

void FUN_004791be(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24 [4];
  int local_14 [2];
  int local_c;
  int local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar3 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar3 + 8);
    local_8 = *(undefined4 *)(iVar3 + 0xc);
    uVar2 = FUN_00478efd(&local_c,local_24);
    if ((char)uVar2 == '\0') {
      FUN_004816b1(0xe);
    }
    else {
      FUN_00479127(param_1,local_14);
      local_c = 4;
      cVar1 = FUN_004f3814(local_14,local_24);
      local_8 = (int)cVar1;
      FUN_00482f0c(&local_c);
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


