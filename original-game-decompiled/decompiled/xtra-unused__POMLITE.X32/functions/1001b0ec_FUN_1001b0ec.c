
/* ==== FUN_1001b0ec @ 1001b0ec ==== 
 * signature: undefined4 __thiscall FUN_1001b0ec(void * this, HWND param_1, LPARAM param_2)
 * body: 1001b0ec-1001b178
 */

undefined4 __thiscall FUN_1001b0ec(void *this,HWND param_1,LPARAM param_2)

{
  LPCSTR pCVar1;
  LPARAM lParam;
  undefined1 local_214 [520];
  uint local_c;
  HGLOBAL local_8;
  
  UnpackDDElParam(1000,param_2,&local_c,(PUINT_PTR)&local_8);
  pCVar1 = GlobalLock(local_8);
  FUN_100181da(local_214,pCVar1,0x208);
  GlobalUnlock(local_8);
  lParam = ReuseDDElParam(param_2,1000,0x3e4,0x8000,(UINT_PTR)local_8);
  PostMessageA(param_1,0x3e4,*(WPARAM *)((int)this + 0x1c),lParam);
  (**(code **)(*DAT_10021e40 + 0x74))(local_214);
  return 0;
}


