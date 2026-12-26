
/* ==== FUN_1001d204 @ 1001d204 ==== 
 * signature: undefined4 __fastcall FUN_1001d204(int * param_1)
 * body: 1001d204-1001d287
 */

undefined4 __fastcall FUN_1001d204(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  puVar1 = FUN_1001e88e();
  SendMessageA((HWND)param_1[7],0xb0,(WPARAM)&local_c,(LPARAM)&local_8);
  if (local_8 == local_c) {
    iVar2 = FUN_1001d4df(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                         *(int *)(puVar1 + 0x2c));
  }
  else {
    iVar2 = FUN_1001d40a(param_1,*(LPCSTR *)(puVar1 + 0x14),*(int *)(puVar1 + 0x2c));
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_1001d4df(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                         *(int *)(puVar1 + 0x2c));
  }
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(puVar1 + 0x14));
  }
  return 0;
}


