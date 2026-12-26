
/* ==== FUN_0044440a @ 0044440a ==== 
 * signature: undefined __stdcall FUN_0044440a(int * param_1)
 * body: 0044440a-00444433
 */

void FUN_0044440a(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00504308();
  if (iVar1 < *(int *)(*param_1 + 0x4e)) {
    *(undefined1 *)(*param_1 + 0x5a) = 1;
  }
  *(int *)(*param_1 + 0x4e) = iVar1;
  return;
}


