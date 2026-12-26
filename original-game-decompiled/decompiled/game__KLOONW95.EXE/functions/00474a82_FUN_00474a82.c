
/* ==== FUN_00474a82 @ 00474a82 ==== 
 * signature: byte __stdcall FUN_00474a82(int * param_1, int * param_2, short param_3, byte param_4)
 * body: 00474a82-00474b18
 */

byte FUN_00474a82(int *param_1,int *param_2,short param_3,byte param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  int *piVar6;
  
  FUN_004749b6(param_1);
  FUN_004749b6(param_2);
  if ((*param_1 == 1) && (*param_2 == 1)) {
    piVar5 = param_1 + 1;
    piVar6 = param_2 + 1;
    FUN_005038de((uint *)*piVar5);
    FUN_005038de((uint *)*piVar6);
    iVar3 = FUN_005038a0((uint *)*piVar5);
    iVar4 = FUN_005038a0((uint *)*piVar6);
    if (param_3 == 0) {
      bVar1 = FUN_00503b4a(*(byte **)*piVar5,*(byte **)*piVar6,iVar3 + -1,iVar4 + -1);
      sVar2 = (short)CONCAT31(extraout_var,bVar1);
    }
    else {
      sVar2 = FUN_00503b6d((PCNZCH)*(byte **)*piVar5,(PCNZCH)*(byte **)*piVar6,(short)(iVar3 + -1),
                           (short)(iVar4 + -1));
      sVar2 = sVar2 - param_3;
    }
    bVar1 = sVar2 == 0;
    FUN_00503904((uint *)*piVar5);
    FUN_00503904((uint *)*piVar6);
  }
  else {
    bVar1 = false;
  }
  return bVar1 ^ param_4;
}


