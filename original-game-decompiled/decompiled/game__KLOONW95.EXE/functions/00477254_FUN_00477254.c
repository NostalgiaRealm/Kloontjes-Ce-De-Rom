
/* ==== FUN_00477254 @ 00477254 ==== 
 * signature: undefined4 __stdcall FUN_00477254(int * param_1, char param_2)
 * body: 00477254-004772e0
 */

uint FUN_00477254(int *param_1,char param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar4 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_10 = *(int *)(iVar4 + 8);
    local_c = *(undefined4 *)(iVar4 + 0xc);
    if (param_2 == '\0') {
      uVar2 = FUN_00476ef7(param_1,&local_10,&local_8);
    }
    else {
      uVar1 = FUN_00476e36(param_1,&local_10,&local_8);
      uVar2 = CONCAT31(extraout_var,uVar1);
    }
    if ((char)uVar2 != '\0') {
      iVar4 = local_8 * 8 + *param_1;
      FUN_004825f0(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18));
      uVar3 = FUN_004fbbc8(param_1,local_8);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    uVar2 = FUN_004816f0(0x16);
  }
  return uVar2 & 0xffffff00;
}


