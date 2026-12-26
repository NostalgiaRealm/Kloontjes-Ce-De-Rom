
/* ==== FUN_004d25a5 @ 004d25a5 ==== 
 * signature: int __stdcall FUN_004d25a5(void)
 * body: 004d25a5-004d25f0
 */

int FUN_004d25a5(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  
  piVar5 = (int *)&DAT_0052acd0;
  puVar4 = &DAT_00524308;
  piVar3 = (int *)&DAT_005242f8;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar3,puVar4,piVar5);
  if (iVar2 == 0) {
    DAT_0052acd4 = (**(code **)(*DAT_0052acd0 + 0xc))(DAT_0052acd0);
    if (DAT_0052acd4 == 0) {
      iVar2 = -0x7ffbffd3;
      FUN_004d25f1();
    }
  }
  else {
    DAT_0052acd0 = (int *)0x0;
  }
  return iVar2;
}


