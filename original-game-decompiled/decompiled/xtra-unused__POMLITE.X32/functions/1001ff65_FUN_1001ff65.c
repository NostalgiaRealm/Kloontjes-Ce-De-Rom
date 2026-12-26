
/* ==== FUN_1001ff65 @ 1001ff65 ==== 
 * signature: undefined __fastcall FUN_1001ff65(void * param_1)
 * body: 1001ff65-1001ff94
 */

void __fastcall FUN_1001ff65(void *param_1)

{
  if (*(int **)((int)param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x9c) + 0xc))();
  }
  if (*(int *)((int)param_1 + 0xc0) != 0) {
    FUN_10018f73(param_1,"Settings","PreviewPages",*(int *)((int)param_1 + 0xc0));
  }
  return;
}


