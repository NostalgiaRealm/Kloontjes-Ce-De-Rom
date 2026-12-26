
/* ==== FUN_10028e3e @ 10028e3e ==== 
 * signature: undefined __fastcall FUN_10028e3e(int param_1)
 * body: 10028e3e-10028eda
 */

void __fastcall FUN_10028e3e(int param_1)

{
  int iVar1;
  byte local_10c [264];
  
  DAT_1002ae44 = *(undefined4 *)(param_1 + 0x60);
  DAT_1002ae48 = *(undefined4 *)(param_1 + 0x60);
  GetModuleFileNameA(*(HMODULE *)(param_1 + 0x60),(LPSTR)local_10c,0x104);
  iVar1 = lstrlenA((LPCSTR)local_10c);
  local_10c[iVar1 + -4] = 0;
  FUN_1001f602(local_10c,&DAT_1002c200,0x104);
  if (*(int *)(param_1 + 0x7c) == 0) {
    *(undefined **)(param_1 + 0x7c) = &DAT_1002c200;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = FUN_1001be74(0xe000,&DAT_1002c308);
    *(undefined **)(param_1 + 0x70) = &DAT_1002c308;
    if (iVar1 == 0) {
      *(undefined **)(param_1 + 0x70) = &DAT_1002c200;
    }
  }
  DAT_1002ae4c = *(undefined4 *)(param_1 + 0x70);
  return;
}


