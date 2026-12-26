
/* ==== FUN_0047a706 @ 0047a706 ==== 
 * signature: int __stdcall FUN_0047a706(uint * param_1, char param_2, char param_3)
 * body: 0047a706-0047a784
 */

int FUN_0047a706(uint *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 3) {
    iVar2 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_14 = *(int *)(iVar2 + 8);
    local_10 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = *DAT_00534972 + -0x18 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 0x10);
    local_8 = *(undefined4 *)(iVar2 + 0x14);
    iVar2 = FUN_0047a5f0(param_1,&local_14,&local_c,param_2,param_3);
  }
  else {
    uVar1 = FUN_004816f0(0x17);
    iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return iVar2;
}


