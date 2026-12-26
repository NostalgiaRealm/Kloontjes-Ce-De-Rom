
/* ==== FUN_1001f0b7 @ 1001f0b7 ==== 
 * signature: int * __fastcall FUN_1001f0b7(int param_1)
 * body: 1001f0b7-1001f12f
 */

int * __fastcall FUN_1001f0b7(int param_1)

{
  void *this;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  int *piVar1;
  HANDLE hSourceHandle;
  HANDLE *lpTargetHandle;
  DWORD DVar2;
  BOOL BVar3;
  DWORD dwOptions;
  HANDLE local_4;
  
  piVar1 = (int *)0x0;
  this = (void *)FUN_10013a4b(0xc);
  if (this != (void *)0x0) {
    piVar1 = FUN_1001ef20(this,0xffffffff);
  }
  lpTargetHandle = &local_4;
  dwOptions = 2;
  BVar3 = 0;
  DVar2 = 0;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceHandle = *(HANDLE *)(param_1 + 4);
  hSourceProcessHandle = GetCurrentProcess();
  BVar3 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                          DVar2,BVar3,dwOptions);
  if (BVar3 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1);
    }
    DVar2 = GetLastError();
    FUN_10020213(DVar2);
  }
  piVar1[1] = (int)local_4;
  piVar1[2] = *(int *)(param_1 + 8);
  return piVar1;
}


