
/* ==== FUN_1000d4b0 @ 1000d4b0 ==== 
 * signature: int __stdcall FUN_1000d4b0(int param_1)
 * body: 1000d4b0-1000d521
 */

int FUN_1000d4b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_5;
  int local_4;
  
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x124);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x128);
  local_4 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)(iVar3 + 0x1d) != '\0') {
        iVar2 = FUN_1000b440(iVar3 + 0x124,&local_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_5 == '\x01') {
          FUN_1000b420(iVar3 + 0x124);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x128;
    } while (iVar4 < iVar1);
  }
  return local_4;
}


