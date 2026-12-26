
/* ==== FUN_00493262 @ 00493262 ==== 
 * signature: undefined __stdcall FUN_00493262(undefined4 * param_1, char param_2)
 * body: 00493262-004932ab
 */

void FUN_00493262(undefined4 *param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  if (((iVar2 != 0) && (bVar1 = FUN_0041717c(*param_1,10), CONCAT31(extraout_var,bVar1) != 0)) &&
     (uVar3 = FUN_0040fc23(*(uint *)(iVar2 + 0x20),'\x0f',2), uVar3 == 0)) {
    return;
  }
  FUN_00492f9c(param_1,5,param_2);
  FUN_004172e1(*param_1,9);
  return;
}


