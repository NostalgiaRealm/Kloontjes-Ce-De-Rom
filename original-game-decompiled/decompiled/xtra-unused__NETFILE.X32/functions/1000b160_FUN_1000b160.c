
/* ==== FUN_1000b160 @ 1000b160 ==== 
 * signature: undefined4 __stdcall FUN_1000b160(int param_1)
 * body: 1000b160-1000b1fa
 */

undefined4 FUN_1000b160(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  if ((*(int *)(iVar1 + 0x1c) != 2) || (*(int *)(iVar1 + 0x4c) == 0)) goto LAB_1000b1db;
  iVar2 = (**(code **)(**(int **)(iVar1 + 0x50) + 0x14))
                    (*(int **)(iVar1 + 0x50),3,&local_8,4,s_MIOKey_FileLength_1001aa90);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x3c))(*(int **)(iVar1 + 0x2c),&iStack_4);
    if (iVar2 == 0) {
      if (iStack_4 == local_8) {
        FUN_1000b230(iVar1);
      }
      goto LAB_1000b1c5;
    }
  }
  else {
LAB_1000b1c5:
    if (iVar2 == 0) goto LAB_1000b1db;
  }
  if (iVar2 != -0x7ffbed20) {
    *(undefined4 *)(iVar1 + 0x1c) = 5;
    *(int *)(iVar1 + 0x20) = iVar2;
  }
LAB_1000b1db:
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001ac94);
  return 0;
}


