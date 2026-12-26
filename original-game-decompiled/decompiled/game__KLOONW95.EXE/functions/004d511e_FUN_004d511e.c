
/* ==== FUN_004d511e @ 004d511e ==== 
 * signature: undefined __stdcall FUN_004d511e(undefined4 param_1, int * param_2)
 * body: 004d511e-004d5161
 */

void FUN_004d511e(undefined4 param_1,int *param_2)

{
  if (*(short *)*param_2 == 2) {
    FUN_004d4dd1(param_1,0x10);
    FUN_004d4f2e(2,(void *)*param_2);
    FUN_004d4ee3(8,(void *)(*param_2 + 0x14));
    FUN_004d4f2e(6,(void *)(*param_2 + 0x20));
    FUN_004d4e62();
  }
  return;
}


