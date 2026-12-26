
/* ==== FUN_0047a4de @ 0047a4de ==== 
 * signature: undefined __stdcall FUN_0047a4de(uint * param_1, char param_2)
 * body: 0047a4de-0047a591
 */

void FUN_0047a4de(uint *param_1,char param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 3) {
    iVar1 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_14 = *(int *)(iVar1 + 8);
    local_10 = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_c = *(int *)(iVar1 + 0x10);
    local_8 = *(undefined4 *)(iVar1 + 0x14);
    FUN_0048262f(&local_14);
    FUN_0048262f(&local_c);
    if (param_2 == '\0') {
      FUN_004fbaf1(param_1,&local_14);
    }
    else {
      FUN_0047a357((int *)param_1,&local_14,&local_18);
      FUN_004fbb66(param_1,local_18,&local_14);
    }
    FUN_004816da();
  }
  else {
    FUN_004816f0(0x17);
  }
  return;
}


