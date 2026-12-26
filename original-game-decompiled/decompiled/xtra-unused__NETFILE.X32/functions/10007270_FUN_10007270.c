
/* ==== FUN_10007270 @ 10007270 ==== 
 * signature: undefined4 __stdcall FUN_10007270(int param_1, byte * param_2)
 * body: 10007270-100072f4
 */

undefined4 FUN_10007270(int param_1,byte *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_4;
  
  uVar2 = 0;
  local_4 = (int *)0x0;
  if (param_2 == (byte *)0x0) {
    return 0x80040001;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  thunk_FUN_10005f30(*(int **)(*(int *)(param_1 + 4) + 0x2c),*(int **)(*(int *)(param_1 + 4) + 0x3c)
                     ,param_2,(int *)&local_4);
  if (local_4 != (int *)0x0) {
    uVar2 = 0x80041093;
    piVar1 = *(int **)(*local_4 + 0x1008);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0x80041092);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac14);
  return uVar2;
}


