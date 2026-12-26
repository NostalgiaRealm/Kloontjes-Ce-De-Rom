
/* ==== FUN_10004932 @ 10004932 ==== 
 * signature: undefined4 __stdcall FUN_10004932(int param_1, int * param_2, LPCSTR param_3, int param_4)
 * body: 10004932-100049dd
 */

undefined4 FUN_10004932(int param_1,int *param_2,LPCSTR param_3,int param_4)

{
  int *piVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  LPVOID pvVar2;
  DWORD DVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_c;
  HGLOBAL local_8;
  
  uVar5 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  hModule = (HMODULE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000f7d4,&local_c);
  hResInfo = FindResourceA(hModule,param_3,(LPCSTR)0x2);
  if (hResInfo == (HRSRC)0x0) {
    uVar5 = 0x80040001;
  }
  else {
    local_8 = LoadResource(hModule,hResInfo);
    if (local_8 != (HGLOBAL)0x0) {
      pvVar2 = LockResource(local_8);
      DVar3 = SizeofResource(hModule,hResInfo);
      pcVar4 = s_colorIcon_1000f7c8;
      if (param_4 == 0) {
        pcVar4 = s_BWIcon_1000f7c0;
      }
      uVar5 = (**(code **)(*param_2 + 0x18))(param_2,8,pvVar2,DVar3,pcVar4);
      FreeResource(local_8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000f7d4,local_c);
  return uVar5;
}


