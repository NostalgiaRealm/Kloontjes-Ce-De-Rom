
/* ==== FUN_1001f0ad @ 1001f0ad ==== 
 * signature: undefined __fastcall FUN_1001f0ad(int param_1)
 * body: 1001f0ad-1001f149
 */

void __fastcall FUN_1001f0ad(int param_1)

{
  int iVar1;
  byte local_10c [264];
  
  DAT_10021e44 = *(undefined4 *)(param_1 + 0x60);
  DAT_10021e48 = *(undefined4 *)(param_1 + 0x60);
  GetModuleFileNameA(*(HMODULE *)(param_1 + 0x60),(LPSTR)local_10c,0x104);
  iVar1 = lstrlenA((LPCSTR)local_10c);
  local_10c[iVar1 + -4] = 0;
  FUN_10016b58(local_10c,&DAT_10023200,0x104);
  if (*(int *)(param_1 + 0x7c) == 0) {
    *(undefined **)(param_1 + 0x7c) = &DAT_10023200;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = FUN_10012ea4(0xe000,&DAT_10023308);
    *(undefined **)(param_1 + 0x70) = &DAT_10023308;
    if (iVar1 == 0) {
      *(undefined **)(param_1 + 0x70) = &DAT_10023200;
    }
  }
  DAT_10021e4c = *(undefined4 *)(param_1 + 0x70);
  return;
}


