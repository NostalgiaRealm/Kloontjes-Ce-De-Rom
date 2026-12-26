
/* ==== FUN_0046eb0e @ 0046eb0e ==== 
 * signature: undefined __stdcall FUN_0046eb0e(undefined * param_1)
 * body: 0046eb0e-0046eb81
 */

void FUN_0046eb0e(undefined *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_8;
  
  FUN_0046ea43(param_1);
  if ((DAT_005348e8 == 0) && (uVar1 = FUN_0046e5cd(param_1,&local_8), (char)uVar1 != '\0')) {
    uVar1 = FUN_0046eabd();
    FUN_0046ea81(&local_8);
    while (FUN_0046ea43(param_1), DAT_005348e8 == 0) {
      uVar2 = FUN_0046e5cd(param_1,&local_8);
      if ((char)uVar2 == '\0') {
        FUN_0046eac9((short)uVar1,(short *)0x0);
        return;
      }
      FUN_0046eac9((short)uVar1,(short *)&local_8);
    }
  }
  return;
}


