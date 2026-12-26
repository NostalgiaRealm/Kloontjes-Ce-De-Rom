
/* ==== FUN_1000b080 @ 1000b080 ==== 
 * signature: undefined4 __stdcall FUN_1000b080(int param_1, undefined4 param_2)
 * body: 1000b080-1000b0cb
 */

undefined4 FUN_1000b080(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0x80040050;
  }
  else if (*(int *)(iVar1 + 0x3c) == 0) {
    uVar3 = 0x80040055;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x38))(piVar2,param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return uVar3;
}


