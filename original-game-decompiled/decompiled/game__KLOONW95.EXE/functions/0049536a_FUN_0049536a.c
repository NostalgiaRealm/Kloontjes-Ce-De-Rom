
/* ==== FUN_0049536a @ 0049536a ==== 
 * signature: undefined __stdcall FUN_0049536a(undefined4 * param_1)
 * body: 0049536a-0049538b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049536a(undefined4 *param_1)

{
  *param_1 = _DAT_005317a2;
  if (*(short *)((int)param_1 + 2) < 1) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
    *(undefined2 *)param_1 = 0;
  }
  return;
}


