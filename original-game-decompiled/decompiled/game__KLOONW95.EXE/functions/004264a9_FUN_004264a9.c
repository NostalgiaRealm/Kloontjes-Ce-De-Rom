
/* ==== FUN_004264a9 @ 004264a9 ==== 
 * signature: short __stdcall FUN_004264a9(int param_1, int param_2)
 * body: 004264a9-0042651a
 */

short FUN_004264a9(int param_1,int param_2)

{
  short sVar1;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    if (*(int *)(param_1 + 0x4a) != -1) {
      FUN_004268d9(param_1);
    }
    *(int *)(param_1 + 0x4a) = param_2;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    if ((param_1 != 0) &&
       ((*(int *)(param_1 + 8) == 0x4647444d || (*(int *)(param_1 + 8) == 0x46474443)))) {
      sVar1 = FUN_00423905(param_1);
      if (sVar1 != 0) goto LAB_0042650c;
    }
    FUN_00426c37(param_1,8);
  }
LAB_0042650c:
  FUN_00425afb(param_1);
  return sVar1;
}


