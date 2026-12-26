
/* ==== FUN_10007a90 @ 10007a90 ==== 
 * signature: uint __stdcall FUN_10007a90(int * param_1, undefined2 * param_2)
 * body: 10007a90-10007ac0
 */

uint FUN_10007a90(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 uStack_2;
  
  uVar2 = FUN_10007710(param_1,(int)&uStack_2,2);
  if (uVar2 == 0) {
    uVar1 = FUN_100076d0(uStack_2);
    *param_2 = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}


