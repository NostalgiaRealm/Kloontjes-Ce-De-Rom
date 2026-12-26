
/* ==== FUN_00477138 @ 00477138 ==== 
 * signature: undefined __stdcall FUN_00477138(uint * param_1, char param_2)
 * body: 00477138-004771a8
 */

void FUN_00477138(uint *param_1,char param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    if (param_2 != '\0') {
      *(undefined ***)*param_1 = &PTR_FUN_00529180;
    }
    iVar1 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
    local_c = *(int *)(iVar1 + 8);
    local_8 = *(undefined4 *)(iVar1 + 0xc);
    FUN_0048262f(&local_c);
    FUN_004fbaf1(param_1,&local_c);
    FUN_004816da();
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


