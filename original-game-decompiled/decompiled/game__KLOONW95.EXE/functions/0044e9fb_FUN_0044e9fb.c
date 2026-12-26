
/* ==== FUN_0044e9fb @ 0044e9fb ==== 
 * signature: undefined __stdcall FUN_0044e9fb(void)
 * body: 0044e9fb-0044eb10
 */

void FUN_0044e9fb(void)

{
  int *piVar1;
  undefined1 local_4 [4];
  
  piVar1 = FUN_0044ebce();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(piVar1,local_4);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_0044ec4b();
  FUN_004d25f1();
  FUN_0044c13f(&DAT_005327e8);
  if (DAT_005327f0 != (int *)0x0) {
    (**(code **)(*DAT_005327f0 + 8))(DAT_005327f0);
  }
  if (DAT_005327ec != (int *)0x0) {
    (**(code **)(*DAT_005327ec + 8))(DAT_005327ec);
  }
  if (DAT_005327f8 != (int *)0x0) {
    (**(code **)(*DAT_005327f8 + 8))(DAT_005327f8);
  }
  if (DAT_005327f4 != (int *)0x0) {
    (**(code **)(*DAT_005327f4 + 8))(DAT_005327f4);
  }
  if (DAT_00532800 != (int *)0x0) {
    (**(code **)(*DAT_00532800 + 8))(DAT_00532800);
  }
  if (DAT_005327fc != (int *)0x0) {
    (**(code **)(*DAT_005327fc + 8))(DAT_005327fc);
  }
  FUN_004b5875();
  thunk_FUN_0044d8e3();
  if (DAT_00527fd0 != '\0') {
    piVar1 = (int *)FUN_00505880(DAT_005327e0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,FUN_0044e8de,piVar1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    if (DAT_00532804 != (int *)0x0) {
      (**(code **)(*DAT_00532804 + 8))(DAT_00532804);
    }
    FUN_005050d0(&DAT_005327e0);
    DAT_00527fd0 = '\0';
  }
  FUN_0044d124();
  FUN_00444df5();
  return;
}


