
/* ==== FUN_1610_781c @ 1610:781c ==== 
 * signature: undefined __stdcall16far FUN_1610_781c(undefined2 * param_1, undefined2 param_2)
 * body: 1610:781c-1610:7862
 */

void __stdcall16far FUN_1610_781c(undefined2 *param_1,undefined2 param_2)

{
  if (0 < (int)param_1[4]) {
    *(undefined1 *)((int)param_1 + param_1[4] + 0xb) = 0;
    *(byte *)(param_1 + 5) = ((char)param_1[4] + 1U & -((uint)param_1[4] < 0xff)) - 1;
    (*(code *)*param_1)();
  }
  param_1[4] = 0;
  return;
}


