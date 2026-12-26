
/* ==== FUN_00401bb4 @ 00401bb4 ==== 
 * signature: undefined __stdcall FUN_00401bb4(int * param_1, char param_2)
 * body: 00401bb4-00401c02
 */

void FUN_00401bb4(int *param_1,char param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1[3] != 0) {
    iVar1 = FUN_004171cf(param_1[3],1);
    if (iVar1 != 0) {
      iVar1 = FUN_004ac9b2();
      if (DAT_005317f8 == '\0') {
        if (param_2 == '\0') {
          puVar2 = (uint *)(iVar1 + 2);
        }
        else {
          puVar2 = &DAT_00531844;
        }
        FUN_00401574(param_1,puVar2);
      }
      else {
        FUN_00401a2b(param_1,param_2,iVar1);
      }
    }
  }
  return;
}


