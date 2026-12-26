
/* ==== FUN_0044453a @ 0044453a ==== 
 * signature: undefined __stdcall FUN_0044453a(int * param_1)
 * body: 0044453a-00444566
 */

void FUN_0044453a(int *param_1)

{
  if (*(uint **)(*param_1 + 0x7e) != (uint *)0x0) {
    FUN_005038de(*(uint **)(*param_1 + 0x7e));
    FUN_00442540(param_1,0,'\0');
  }
  *(undefined4 *)(*param_1 + 0x74) = 0;
  return;
}


