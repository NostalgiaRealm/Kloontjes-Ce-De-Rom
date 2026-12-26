
/* ==== FUN_0047ac28 @ 0047ac28 ==== 
 * signature: uint __stdcall FUN_0047ac28(int * param_1, char param_2, int * param_3)
 * body: 0047ac28-0047ac8a
 */

uint FUN_0047ac28(int *param_1,char param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar3 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_8 = *(undefined4 *)(iVar3 + 0xc);
    local_c = *(int *)(iVar3 + 8);
    if (param_2 == '\0') {
      uVar2 = FUN_0047a414(param_1,&local_c,param_3);
    }
    else {
      uVar1 = FUN_0047a357(param_1,&local_c,param_3);
      uVar2 = CONCAT31(extraout_var,uVar1);
    }
  }
  else {
    uVar2 = FUN_004816f0(0x16);
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


