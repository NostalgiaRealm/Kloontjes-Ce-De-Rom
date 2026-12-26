
/* ==== FUN_10002c0b @ 10002c0b ==== 
 * signature: int __stdcall FUN_10002c0b(int param_1)
 * body: 10002c0b-10002c44
 */

int FUN_10002c0b(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xa8) == 9) {
    for (piVar1 = &DAT_1000f260; *piVar1 != 999; piVar1 = piVar1 + 3) {
      if (*(int *)(param_1 + 0x136c) == piVar1[1]) {
        return *piVar1;
      }
    }
    iVar2 = 99;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


