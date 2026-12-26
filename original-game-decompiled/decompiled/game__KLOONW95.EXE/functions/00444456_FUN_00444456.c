
/* ==== FUN_00444456 @ 00444456 ==== 
 * signature: undefined __stdcall FUN_00444456(int * param_1)
 * body: 00444456-0044449b
 */

void FUN_00444456(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x3a) == 0) || (*(char *)(iVar1 + 10) == '\0')) {
    if (*(int *)(iVar1 + 0x3a) != 0) {
      FUN_00504594();
    }
  }
  return;
}


