
/* ==== FUN_10029cf6 @ 10029cf6 ==== 
 * signature: undefined __fastcall FUN_10029cf6(void * param_1)
 * body: 10029cf6-10029d25
 */

void __fastcall FUN_10029cf6(void *param_1)

{
  if (*(int **)((int)param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x9c) + 0xc))();
  }
  if (*(int *)((int)param_1 + 0xc0) != 0) {
    FUN_10022c62(param_1,"Settings","PreviewPages",*(int *)((int)param_1 + 0xc0));
  }
  return;
}


