
/* ==== FUN_004e71b2 @ 004e71b2 ==== 
 * signature: short __stdcall FUN_004e71b2(uint * param_1, int param_2, undefined4 param_3, uint * param_4)
 * body: 004e71b2-004e7244
 */

short FUN_004e71b2(uint *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((((param_1 == (uint *)0x0) || (param_3._2_2_ == 0)) || (param_2 < 3)) ||
     (iVar3 = FUN_004591d8((int *)param_1), iVar3 <= param_2)) {
    sVar2 = -0x32;
  }
  else {
    uVar4 = FUN_004e787a((int *)param_1,param_2);
    sVar2 = FUN_00458f32(param_1,param_2 + 1,uVar4 * 8 + 8);
    if (sVar2 == 0) {
      iVar3 = FUN_004591b0((int *)param_1,param_2 + 1);
      piVar1 = (int *)(iVar3 + 4 + uVar4 * 8);
      *(undefined4 *)(iVar3 + uVar4 * 8) = param_3;
      *piVar1 = 0;
      if (param_4 == (uint *)0x0) {
        *piVar1 = 0;
      }
      else {
        iVar3 = FUN_004591d8((int *)param_1);
        *piVar1 = iVar3;
        uVar5 = FUN_004590f2(param_1,iVar3,param_4);
        sVar2 = (short)uVar5;
      }
    }
  }
  return sVar2;
}


