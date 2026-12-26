
/* ==== FUN_0047aadc @ 0047aadc ==== 
 * signature: uint __stdcall FUN_0047aadc(int * param_1, char param_2, undefined4 * param_3)
 * body: 0047aadc-0047ab34
 */

uint FUN_0047aadc(int *param_1,char param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047aa93(param_1,param_2,&local_c,param_3);
  }
  else {
    uVar1 = FUN_004816f0(0x16);
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


