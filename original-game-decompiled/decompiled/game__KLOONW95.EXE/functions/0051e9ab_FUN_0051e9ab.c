
/* ==== FUN_0051e9ab @ 0051e9ab ==== 
 * signature: undefined __stdcall FUN_0051e9ab(LPSTR param_1)
 * body: 0051e9ab-0051e9fa
 */

void FUN_0051e9ab(LPSTR param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined2 local_8;
  CHAR CStack_6;
  
  uVar1 = DAT_005272e0;
  if ((DAT_0052aec8 == (HMODULE)0x0) ||
     (DVar2 = GetModuleFileNameA(DAT_0052aec8,param_1,0x104), DVar2 < 5)) {
    *param_1 = '\0';
  }
  else {
    local_8 = (undefined2)uVar1;
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_8;
    CStack_6 = (CHAR)((uint)uVar1 >> 0x10);
    (param_1 + (DVar2 - 3))[2] = CStack_6;
  }
  return;
}


