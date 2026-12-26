
/* ==== FUN_1608_ac0c @ 1608:ac0c ==== 
 * signature: undefined __stdcall16far FUN_1608_ac0c(long param_1, undefined4 * param_2, int param_3)
 * body: 1608:ac0c-1608:ac48
 */

void __stdcall16far FUN_1608_ac0c(long param_1,undefined4 *param_2,int param_3)

{
  if (((param_3 != 0 || param_2 != (undefined4 *)0x0) && (*(char *)((int)*param_2 + 0x5f2b) != '\0')
      ) && (param_1 < *(int *)((int)*param_2 + 0x5f1a))) {
    FUN_1608_a7fc(param_2,param_3);
  }
  return;
}


