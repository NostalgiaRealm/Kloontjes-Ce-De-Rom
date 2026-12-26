
/* ==== FUN_004270b6 @ 004270b6 ==== 
 * signature: short __stdcall FUN_004270b6(uint param_1, int param_2, char param_3)
 * body: 004270b6-004271ea
 */

short FUN_004270b6(uint param_1,int param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  sVar1 = 0;
  FUN_00425ad5(param_1);
  piVar2 = (int *)FUN_004259cb(param_1,param_2);
  if (piVar2[2] == -1) {
LAB_004271b5:
    if (sVar1 == 0) goto LAB_004271d2;
  }
  else {
    if ((*(ushort *)(piVar2 + 3) & 0xc0) != 0) {
      FUN_00426e9b(param_1,param_2);
      goto LAB_004271b5;
    }
    if ((*(ushort *)(piVar2 + 3) & 0x20) != 0) {
      sVar1 = FUN_00426f07(param_1,param_2,(int)piVar2,param_3);
      goto LAB_004271b5;
    }
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_004271b5;
    }
    ppuVar3 = FUN_00425c26(*piVar2);
    if ((param_1 == 0) ||
       ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
      iVar4 = piVar2[1];
    }
    else {
      iVar4 = FUN_00423894(param_1,param_2);
    }
    local_8 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,iVar4);
    if (local_8 != (uint *)0x0) {
      piVar2[4] = (int)local_8;
      FUN_005038de(local_8);
      uVar5 = FUN_004df368(*(int *)(param_1 + 0xe),piVar2[2] + 8);
      sVar1 = (short)uVar5;
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
      DAT_0052d134 = 0;
      if (param_3 != '\0') {
        sVar1 = FUN_00426f07(param_1,param_2,(int)piVar2,param_3);
      }
      goto LAB_004271b5;
    }
    sVar1 = DAT_0052b3c4;
    if (DAT_0052b3c4 == 0) {
      sVar1 = 0xd1;
      goto LAB_004271b5;
    }
  }
  FUN_00502f5f(local_8);
  piVar2[4] = 0;
  FUN_00426e9b(param_1,param_2);
LAB_004271d2:
  *(short *)(param_1 + 0x80) = sVar1;
  FUN_00425afb(param_1);
  return sVar1;
}


