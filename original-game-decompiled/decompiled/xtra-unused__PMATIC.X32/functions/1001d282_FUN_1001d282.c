
/* ==== FUN_1001d282 @ 1001d282 ==== 
 * signature: BOOL __fastcall FUN_1001d282(int param_1)
 * body: 1001d282-1001d2c8
 */

BOOL __fastcall FUN_1001d282(int param_1)

{
  void *pvVar1;
  BOOL BVar2;
  LPVOID pvVar3;
  int iVar4;
  void *local_4;
  
  pvVar1 = *(void **)(param_1 + 0x1c);
  if (pvVar1 == (void *)0x0) {
    BVar2 = 0;
  }
  else {
    pvVar3 = FUN_1002885f();
    iVar4 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)pvVar3 + 0x18),pvVar1,&local_4);
    BVar2 = DestroyWindow(*(HWND *)(param_1 + 0x1c));
    if (iVar4 == 0) {
      FUN_1001cac8(param_1);
    }
  }
  return BVar2;
}


