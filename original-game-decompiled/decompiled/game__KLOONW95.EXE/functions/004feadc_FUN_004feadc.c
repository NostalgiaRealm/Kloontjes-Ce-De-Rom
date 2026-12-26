
/* ==== FUN_004feadc @ 004feadc ==== 
 * signature: undefined __stdcall FUN_004feadc(int param_1)
 * body: 004feadc-004feb52
 */

void FUN_004feadc(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x6e) == '\0') {
    iVar1 = FUN_004fd7e9();
    FUN_004fc851(param_1,1,1,*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x4000);
    iVar2 = FUN_004fd7e9();
    if (iVar2 == param_1) {
      FUN_004fc93b(iVar1,param_1,~DAT_005270fc & 1);
    }
    if (*(char *)(param_1 + 0x6e) == '\0') {
      return;
    }
  }
  iVar1 = FUN_004fd7e9();
  if ((iVar1 == param_1) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) == 0)) {
    FUN_004628db(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  }
  return;
}


