
/* ==== FUN_0047a893 @ 0047a893 ==== 
 * signature: undefined4 __stdcall FUN_0047a893(int * param_1)
 * body: 0047a893-0047a918
 */

uint FUN_0047a893(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar4 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_10 = *(int *)(iVar4 + 8);
    local_c = *(undefined4 *)(iVar4 + 0xc);
    uVar2 = FUN_0047a477(param_1,&local_10,&local_8);
    uVar1 = uVar2 & 0xffffff00;
    if ((char)uVar2 != '\0') {
      iVar4 = local_8 * 0x10 + *param_1;
      FUN_0047a339(*(int *)(iVar4 + 0x14),*(uint **)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),
                   *(uint **)(iVar4 + 0x20));
      uVar3 = FUN_004fbbc8(param_1,local_8);
      uVar1 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    uVar1 = FUN_004816f0(0x16);
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


