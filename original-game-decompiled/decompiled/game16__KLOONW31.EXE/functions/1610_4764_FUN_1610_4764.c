
/* ==== FUN_1610_4764 @ 1610:4764 ==== 
 * signature: undefined __stdcall16far FUN_1610_4764(undefined4 * param_1, undefined2 param_2)
 * body: 1610:4764-1610:4790;1610:4792-1610:47a9
 */

void __stdcall16far FUN_1610_4764(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_1450_2aba((undefined4 *)*param_1);
  }
  *(undefined2 *)((int)param_1 + 0x9e) = 2;
  return;
}


