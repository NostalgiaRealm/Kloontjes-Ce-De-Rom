
/* ==== FUN_10026ef3 @ 10026ef3 ==== 
 * signature: undefined4 __fastcall FUN_10026ef3(int * param_1)
 * body: 10026ef3-10026f76
 */

undefined4 __fastcall FUN_10026ef3(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  puVar1 = FUN_10028619();
  SendMessageA((HWND)param_1[7],0xb0,(WPARAM)&local_c,(LPARAM)&local_8);
  if (local_8 == local_c) {
    iVar2 = FUN_100271ce(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                         *(int *)(puVar1 + 0x2c));
  }
  else {
    iVar2 = FUN_100270f9(param_1,*(LPCSTR *)(puVar1 + 0x14),*(int *)(puVar1 + 0x2c));
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_100271ce(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                         *(int *)(puVar1 + 0x2c));
  }
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(puVar1 + 0x14));
  }
  return 0;
}


