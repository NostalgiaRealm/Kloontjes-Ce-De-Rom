
/* ==== FUN_00426f07 @ 00426f07 ==== 
 * signature: short __stdcall FUN_00426f07(int param_1, int param_2, int param_3, char param_4)
 * body: 00426f07-004270b5
 */

short FUN_00426f07(int param_1,int param_2,int param_3,char param_4)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short local_6;
  
  iVar2 = **(int **)(param_3 + 0x10);
  if ((*(ushort *)(param_3 + 0xc) & 0x20) == 0) {
    return 0;
  }
  if ((*(ushort *)(param_3 + 0xc) & 0x100) != 0) {
    sVar3 = FUN_00424060(param_1,param_2,param_3,iVar2,'\x01');
    if ((*(byte *)(param_3 + 0xc) & 0x40) != 0) {
      DAT_00527684 = 0xffffffff;
      return sVar3;
    }
    return sVar3;
  }
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    iVar5 = *(int *)(param_3 + 4);
  }
  else {
    iVar5 = FUN_00423894(param_1,param_2);
  }
  if (DAT_0052d134 != iVar5) {
    if (param_4 == '\0') {
      iVar5 = iVar5 - DAT_0052d134;
      if (DAT_00527688 <= iVar5) {
        iVar5 = DAT_00527688;
      }
    }
    else {
      iVar5 = iVar5 - DAT_0052d134;
    }
    if ((param_1 == 0) ||
       ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
      iVar6 = 8;
    }
    else {
      iVar6 = 0;
    }
    uVar7 = FUN_004df368(*(int *)(param_1 + 0xe),
                         DAT_0052d134 + iVar6 + *(int *)(param_3 + 8) + *(int *)(param_1 + 0x92));
    if ((short)uVar7 != 0) {
      return (short)uVar7;
    }
    uVar7 = FUN_004df2bc(*(int *)(param_1 + 0xe),DAT_0052d134 + iVar2,iVar5);
    if ((short)uVar7 != 0) {
      return (short)uVar7;
    }
    DAT_0052d134 = DAT_0052d134 + iVar5;
    if (param_4 == '\0') {
      return 0;
    }
  }
  local_6 = FUN_004df931();
  if (((iVar5 == 0) || (param_1 == 0)) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00503904(*(uint **)(param_3 + 0x10));
    uVar1 = *(ushort *)(param_3 + 0xc);
    uVar4 = uVar1 | 0x40;
    *(ushort *)(param_3 + 0xc) = uVar4;
    *(ushort *)(param_3 + 0xc) = CONCAT11((char)(uVar1 >> 8),(char)uVar4) & 0xffdf;
    FUN_00426e9b(param_1,param_2);
  }
  else {
    *(byte *)(param_3 + 0xd) = *(byte *)(param_3 + 0xd) | 1;
    if (param_4 == '\0') {
      DAT_0052d134 = 0;
      return local_6;
    }
    local_6 = FUN_00424060(param_1,param_2,param_3,iVar2,param_4);
    if ((*(byte *)(param_3 + 0xc) & 0x40) == 0) {
      DAT_0052d134 = 0;
      return local_6;
    }
  }
  DAT_0052d134 = 0;
  DAT_00527684 = 0xffffffff;
  return local_6;
}


