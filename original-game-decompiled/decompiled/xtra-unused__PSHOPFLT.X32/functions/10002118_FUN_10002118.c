
/* ==== FUN_10002118 @ 10002118 ==== 
 * signature: undefined __cdecl FUN_10002118(int * param_1, HMODULE param_2, uint param_3, int param_4)
 * body: 10002118-100022f0
 */

void __cdecl FUN_10002118(int *param_1,HMODULE param_2,uint param_3,int param_4)

{
  HRSRC hResInfo;
  LPVOID pvVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  uint uVar3;
  uint local_124 [64];
  uint local_24;
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d070;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffebc;
  local_20 = (HGLOBAL)0x0;
  local_8 = 0;
  FUN_1000342e(param_1,5,(LPSTR)local_124,0x100);
  hResInfo = FindResourceA(param_2,(LPCSTR)(param_3 & 0xffff),(LPCSTR)local_124);
  local_20 = LoadResource(param_2,hResInfo);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar1 = LockResource(local_20);
  if (pvVar1 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar2 = FUN_10014c20((uint *)((int)pvVar1 + 2));
  FID_conflict__memcpy((void *)(param_4 + 8),(void *)((int)pvVar1 + 2 + iVar2 + 1),0x10);
  FreeResource(local_20);
  local_20 = (HGLOBAL)0x0;
  FUN_1000342e(param_1,7,(LPSTR)local_124,0x100);
  uVar3 = 10;
  iVar2 = FUN_10014c20(local_124);
  FUN_1001a4be(param_3,(char *)((int)local_124 + iVar2),uVar3);
  local_24 = FUN_10014c20(local_124);
  if (0xff < local_24) {
    local_24 = 0xff;
  }
  FUN_10014c70((char *)(param_4 + 0x14c),(char *)local_124,local_24);
  *(undefined1 *)(local_24 + 0x14c + param_4) = 0;
  *unaff_FS_OFFSET = local_14;
  return;
}


