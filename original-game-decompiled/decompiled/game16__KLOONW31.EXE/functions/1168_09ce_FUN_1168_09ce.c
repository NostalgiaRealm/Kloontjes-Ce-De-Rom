
/* ==== FUN_1168_09ce @ 1168:09ce ==== 
 * signature: undefined __stdcall16far FUN_1168_09ce(undefined4 * param_1, undefined2 param_2)
 * body: 1168:09ce-1168:0a07
 */

void __stdcall16far FUN_1168_09ce(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*param_1 + 8)) {
    do {
      FUN_1168_08fa(iVar1,param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)((int)*(undefined4 *)*param_1 + 8));
  }
  return;
}


