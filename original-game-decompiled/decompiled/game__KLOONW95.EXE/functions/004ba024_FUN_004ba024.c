
/* ==== FUN_004ba024 @ 004ba024 ==== 
 * signature: undefined __stdcall FUN_004ba024(int * param_1, int param_2)
 * body: 004ba024-004ba04f
 */

void FUN_004ba024(int *param_1,int param_2)

{
  if (*param_1 != 0x50415448) {
    FUN_004badce(param_1,(byte *)0x0,2,0x104);
  }
  FUN_004ba050(param_1,(uint *)(param_2 + 1));
  return;
}


