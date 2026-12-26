
/* ==== FUN_0044d062 @ 0044d062 ==== 
 * signature: undefined __stdcall FUN_0044d062(void)
 * body: 0044d062-0044d123
 */

void FUN_0044d062(void)

{
  int iVar1;
  size_t sVar2;
  int local_22c [70];
  byte local_114;
  char local_113 [263];
  int local_c;
  uint *local_8;
  
  if (DAT_00527f6c != (int *)0x0) {
    iVar1 = FUN_0045ccd9(DAT_00527f6c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_0045cd35(DAT_00527f6c,iVar1,(undefined4 *)0x0,local_22c);
      FUN_0045cdac(DAT_00527f6c,iVar1,&local_c);
      if (local_c != 0) {
        FUN_004b9500(local_22c,&local_114,0x104);
        if (local_114 == 0xff) {
          sVar2 = _strlen(local_113);
        }
        else {
          sVar2 = (size_t)local_114;
        }
        FUN_00502fdb(local_113,&local_8,sVar2 + 1,1);
        if (local_8 != (uint *)0x0) {
          FUN_0048557c(local_8);
          FUN_00502f5f(local_8);
        }
      }
    }
  }
  return;
}


