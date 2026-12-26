
/* ==== FUN_0049a543 @ 0049a543 ==== 
 * signature: undefined4 __stdcall FUN_0049a543(int param_1)
 * body: 0049a543-0049a56f
 */

undefined4 FUN_0049a543(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_004946f8();
  if ((0 < param_1) && (iVar2 = FUN_0049a4b1(piVar1), param_1 <= iVar2)) {
    uVar3 = FUN_0049a063(piVar1,(short)param_1 + -1);
    return uVar3;
  }
  return 0;
}


