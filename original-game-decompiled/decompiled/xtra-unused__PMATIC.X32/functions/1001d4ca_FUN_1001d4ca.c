
/* ==== FUN_1001d4ca @ 1001d4ca ==== 
 * signature: undefined4 __stdcall FUN_1001d4ca(WNDCLASSA * param_1)
 * body: 1001d4ca-1001d57f
 */

undefined4 FUN_1001d4ca(WNDCLASSA *param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_44 [4];
  undefined *local_40;
  tagWNDCLASSA local_3c;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001d5c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffac;
  BVar2 = GetClassInfoA(param_1->hInstance,param_1->lpszClassName,&local_3c);
  if (BVar2 != 0) {
    uVar3 = FUN_1001d5ca();
    return uVar3;
  }
  AVar1 = RegisterClassA(param_1);
  if (AVar1 == 0) {
    uVar3 = FUN_1001d5ca();
    return uVar3;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  local_8 = 0;
  local_40 = &DAT_1002ae88;
  lstrcatA(&DAT_1002aee0,param_1->lpszClassName);
  local_44[0] = '\n';
  local_44[1] = 0;
  lstrcatA(local_40 + 0x58,local_44);
  uVar3 = FUN_1001d59f();
  return uVar3;
}


