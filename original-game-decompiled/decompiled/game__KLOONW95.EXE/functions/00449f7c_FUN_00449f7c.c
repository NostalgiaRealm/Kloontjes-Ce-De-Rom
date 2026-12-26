
/* ==== FUN_00449f7c @ 00449f7c ==== 
 * signature: int __stdcall FUN_00449f7c(short * param_1, int param_2)
 * body: 00449f7c-0044a056
 */

int FUN_00449f7c(short *param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar3 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar4 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
  if ((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) {
    sVar2 = (short)uVar4;
    if ((((sVar2 < 1) || (*(short *)(*(int *)*DAT_0052d490 + 8) < sVar2)) ||
        (local_8._2_2_ = (short)(uVar4 >> 0x10), local_8._2_2_ < 1)) ||
       ((*(short *)(*(short *)(sVar2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                   *DAT_0052a134) < local_8._2_2_ ||
        (local_8 = uVar4, bVar1 = FUN_0041717c(uVar4,0), uVar4 = local_8,
        CONCAT31(extraout_var,bVar1) != 0)))) {
      local_8 = uVar4;
      iVar3 = -0x7ffbf43b;
    }
    else {
      iVar3 = FUN_00417704(local_8,0x24,param_2,0);
      if (iVar3 == 0) {
        FUN_004172e1(local_8,0x2005);
        FUN_0043498e(local_8);
      }
    }
    FUN_0044abc6((int)local_40);
    return iVar3;
  }
  return -0x7ffbffff;
}


