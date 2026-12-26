
/* ==== FUN_004d9efc @ 004d9efc ==== 
 * signature: undefined __stdcall FUN_004d9efc(int param_1)
 * body: 004d9efc-004d9f3b
 */

void FUN_004d9efc(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  while (((&DAT_005364d0)[uVar1] == 0 || (*(int *)((&DAT_005364d0)[uVar1] + 10) != param_1))) {
    uVar1 = uVar1 + 1;
    if (0x3f < uVar1) {
      return;
    }
  }
  FUN_004a7e1b((&DAT_005364d0)[uVar1]);
  (&DAT_005364d0)[uVar1] = 0;
  return;
}


