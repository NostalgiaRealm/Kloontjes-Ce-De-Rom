
/* ==== FUN_10001f2d @ 10001f2d ==== 
 * signature: undefined __cdecl FUN_10001f2d(int * param_1, HMODULE param_2, uint param_3, int param_4)
 * body: 10001f2d-1000206f
 */

void __cdecl FUN_10001f2d(int *param_1,HMODULE param_2,uint param_3,int param_4)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_11c [256];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d060;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffec0;
  local_8 = 0;
  FUN_1000342e(param_1,4,local_11c,0x100);
  hResInfo = FindResourceA(param_2,(LPCSTR)(param_3 & 0xffff),local_11c);
  hResData = LoadResource(param_2,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar1 = LockResource(hResData);
  if (pvVar1 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *(uint *)(param_4 + 4) = param_3;
  FUN_100031e1((int)pvVar1,param_4);
  FreeResource(hResData);
  *unaff_FS_OFFSET = local_14;
  return;
}


