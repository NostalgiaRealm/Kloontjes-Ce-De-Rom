
/* ==== FUN_004e79a5 @ 004e79a5 ==== 
 * signature: uint __stdcall FUN_004e79a5(uint * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004e79a5-004e7ab9
 */

uint FUN_004e79a5(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 extraout_var;
  short local_6;
  
  uVar3 = FUN_004591b0((int *)param_1,param_2 + 1);
  local_6 = 0;
  uVar4 = uVar3;
  if ((((param_1 != (uint *)0x0) && (2 < param_2)) &&
      (uVar4 = FUN_004591d8((int *)param_1), param_2 < (int)uVar4)) &&
     ((param_4._2_2_ != 0 && (uVar4 = FUN_004e787a((int *)param_1,param_2), param_3 < (int)uVar4))))
  {
    if ((*(short *)(uVar3 + 2 + param_3 * 8) == param_4._2_2_) &&
       (*(short *)(uVar3 + param_3 * 8) == (short)param_4)) {
      return uVar4 & 0xffff0000;
    }
    *(undefined4 *)(uVar3 + param_3 * 8) = param_4;
    uVar5 = FUN_00417159(param_4);
    uVar2 = FUN_004e7558((int *)param_1,param_2);
    puVar6 = (uint *)FUN_004f443e(uVar5,uVar2);
    if (puVar6 != (uint *)0x0) {
      puVar7 = (uint *)FUN_004914d7(puVar6);
      if (puVar7 != (uint *)0x0) {
        piVar1 = (int *)(uVar3 + 4 + param_3 * 8);
        if (*piVar1 == 0) {
          iVar8 = FUN_004591d8((int *)param_1);
          *piVar1 = iVar8;
        }
        uVar5 = FUN_004590f2(param_1,*piVar1,puVar7);
        uVar9 = FUN_00502f5f(puVar7);
        return CONCAT22((short)((uint)uVar9 >> 0x10),(short)uVar5);
      }
      FUN_004913fb((int *)puVar6);
    }
    iVar8 = *(int *)(uVar3 + 4 + param_3 * 8);
    uVar2 = 0;
    if (iVar8 != 0) {
      local_6 = FUN_00458d19(param_1,iVar8,(void *)0x0,0);
      uVar2 = extraout_var;
    }
    return CONCAT22(uVar2,local_6);
  }
  return CONCAT22((short)(uVar4 >> 0x10),0xffce);
}


