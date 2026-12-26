
/* ==== FUN_00412cd7 @ 00412cd7 ==== 
 * signature: undefined4 __stdcall FUN_00412cd7(undefined4 param_1, undefined4 * param_2)
 * body: 00412cd7-00412d3b
 */

undefined4 FUN_00412cd7(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if ((param_1._2_2_ != 0) && (-1 < (short)param_1)) {
    iVar3 = (short)param_1 * 6;
    iVar1 = *(int *)param_2[1];
    sVar2 = *(short *)(iVar3 + 0x14 + iVar1);
    if (sVar2 < 1) {
      sVar2 = FUN_0041247f((uint *)*param_2,*(uint **)(iVar3 + 0x16 + iVar1),sVar2);
    }
    else {
      sVar2 = FUN_004122ef(*(short *)(*(short *)(param_2 + 2) * 0x18 + 8 +
                                     *(int *)**(undefined4 **)((int)param_2 + 10)),
                           *(short *)(iVar1 + 0x14 + iVar3));
    }
    param_1 = CONCAT22(param_1._2_2_,sVar2);
  }
  return param_1;
}


