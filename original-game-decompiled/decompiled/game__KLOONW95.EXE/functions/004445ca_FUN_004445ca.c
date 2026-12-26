
/* ==== FUN_004445ca @ 004445ca ==== 
 * signature: undefined __stdcall FUN_004445ca(int * param_1)
 * body: 004445ca-00444621
 */

void FUN_004445ca(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined *local_4;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x3a);
  if (*(char *)(iVar1 + 6) != '\0') {
    if (*(uint **)(iVar1 + 0x7e) != (uint *)0x0) {
      FUN_00503904(*(uint **)(iVar1 + 0x7e));
    }
    if (iVar2 != 0) {
      FUN_004dc5bc(&local_4);
      FUN_004debdf(DAT_0053180e);
      FUN_00504594();
      FUN_004debdf(local_4);
    }
  }
  return;
}


