
/* ==== FUN_004522c8 @ 004522c8 ==== 
 * signature: undefined __stdcall FUN_004522c8(int param_1)
 * body: 004522c8-00452304
 */

void FUN_004522c8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  if (*(int *)(*piVar2 + 0x20) != 0) {
    FUN_00448d44((undefined4 *)(*piVar2 + 0x18));
    *(undefined4 *)(*piVar2 + 0x20) = 0;
  }
  iVar1 = FUN_00448c8d((undefined4 *)(*piVar2 + 0x18));
  if (iVar1 == 0) {
    *(undefined4 *)(*piVar2 + 0x20) = 1;
  }
  return;
}


