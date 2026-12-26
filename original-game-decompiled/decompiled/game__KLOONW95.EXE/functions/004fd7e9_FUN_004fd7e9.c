
/* ==== FUN_004fd7e9 @ 004fd7e9 ==== 
 * signature: int __stdcall FUN_004fd7e9(void)
 * body: 004fd7e9-004fd816
 */

int FUN_004fd7e9(void)

{
  int iVar1;
  
  iVar1 = DAT_005360b0;
  if (DAT_005360b0 == 0) {
    for (iVar1 = *DAT_005373e4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
      if (*(char *)(iVar1 + 0x6e) != '\0') {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


