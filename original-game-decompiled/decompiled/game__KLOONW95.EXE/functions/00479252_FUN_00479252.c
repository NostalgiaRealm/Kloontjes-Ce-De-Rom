
/* ==== FUN_00479252 @ 00479252 ==== 
 * signature: undefined __stdcall FUN_00479252(int * param_1)
 * body: 00479252-004792e9
 */

void FUN_00479252(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [2];
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047953b(&local_c,local_1c);
    if ((char)uVar1 == '\0') {
      FUN_004816b1(0xf);
    }
    else {
      FUN_00479127(param_1,local_14);
      FUN_004f385b(local_14,local_1c,local_2c);
      FUN_00478f26(local_2c,&local_c);
      FUN_00482f0c(&local_c);
    }
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


