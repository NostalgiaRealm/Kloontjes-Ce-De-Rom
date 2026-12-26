
/* ==== FUN_00417270 @ 00417270 ==== 
 * signature: undefined __stdcall FUN_00417270(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417270-004172e0
 */

void FUN_00417270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_004170fc(param_1,param_2);
  iVar3 = FUN_004171cf(iVar2,1);
  if (iVar3 != 0) {
    if (((short)param_3 != -1) || (0 < param_3._2_2_)) {
      uVar4 = FUN_0045c277(param_1);
      uVar5 = FUN_00412241(param_2,(short *)&param_3);
      if ((char)uVar5 == '\0') {
        FUN_0045c277(uVar4);
        return;
      }
      uVar1 = FUN_00412453(param_1,(short)param_2,(short)param_3);
      param_3 = CONCAT22(param_3._2_2_,uVar1);
      FUN_0045c277(uVar4);
    }
    *(undefined4 *)(iVar2 + 0x34) = param_3;
  }
  return;
}


