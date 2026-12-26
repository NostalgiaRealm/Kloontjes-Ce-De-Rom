
/* ==== FUN_10003491 @ 10003491 ==== 
 * signature: undefined4 * __stdcall FUN_10003491(void)
 * body: 10003491-1000354c
 */

undefined4 * FUN_10003491(void)

{
  undefined4 *puVar1;
  HGLOBAL pvVar2;
  undefined4 *puVar3;
  LPVOID pvVar4;
  HWND pHVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d090;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  pvVar2 = GlobalAlloc(0x40,0x100);
  puVar3 = GlobalLock(pvVar2);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  pvVar2 = GlobalAlloc(0x40,4);
  pvVar4 = GlobalLock(pvVar2);
  *puVar3 = pvVar4;
  if (pvVar4 == (LPVOID)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = (undefined4 *)*puVar3;
  pHVar5 = GetActiveWindow();
  *puVar1 = pHVar5;
  *unaff_FS_OFFSET = local_14;
  return puVar3;
}


