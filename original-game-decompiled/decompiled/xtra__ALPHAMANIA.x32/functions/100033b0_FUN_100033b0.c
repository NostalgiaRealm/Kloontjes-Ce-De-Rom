
/* ==== FUN_100033b0 @ 100033b0 ==== 
 * signature: int * __fastcall FUN_100033b0(int param_1)
 * body: 100033b0-10003435
 */

/* WARNING: Removing unreachable block (ram,0x100033f0) */

int * __fastcall FUN_100033b0(int param_1)

{
  void *this;
  int *piVar1;
  
  piVar1 = (int *)0x0;
  this = (void *)FUN_1001ef50(0x98,*(void **)(param_1 + 0x24));
  if (this != (void *)0x0) {
    piVar1 = FUN_1001ef10(this,*(int *)(param_1 + 0x34),param_1);
  }
  if (*(int *)(param_1 + 0x4c) == 0x20) {
    (**(code **)(*piVar1 + 0x18))();
  }
  if (*(int *)(param_1 + 0x4c) == 0x18) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  if (*(int *)(param_1 + 0x4c) == 0x10) {
    (**(code **)(*piVar1 + 0x20))();
  }
  if (*(int *)(param_1 + 0x4c) == 8) {
    (**(code **)(*piVar1 + 0x14))(0);
  }
  return piVar1;
}


