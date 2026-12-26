
/* ==== FUN_00462a9a @ 00462a9a ==== 
 * signature: undefined __stdcall FUN_00462a9a(int * param_1, uint * param_2, undefined4 param_3)
 * body: 00462a9a-00462ae4
 */

void FUN_00462a9a(int *param_1,uint *param_2,undefined4 param_3)

{
  if (param_1 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      FUN_004ec37a(param_2);
    }
  }
  else {
    if (*(uint **)(*param_1 + 4) != (uint *)0x0) {
      FUN_004ec37a(*(uint **)(*param_1 + 4));
    }
    *(uint **)(*param_1 + 4) = param_2;
    *(undefined4 *)*param_1 = param_3;
    FUN_00462ef5(param_1);
    *(undefined4 *)*param_1 = 0;
  }
  return;
}


