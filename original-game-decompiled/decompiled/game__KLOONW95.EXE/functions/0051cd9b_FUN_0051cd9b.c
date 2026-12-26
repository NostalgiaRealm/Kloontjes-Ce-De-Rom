
/* ==== FUN_0051cd9b @ 0051cd9b ==== 
 * signature: undefined __stdcall FUN_0051cd9b(LPSTR param_1)
 * body: 0051cd9b-0051cde8
 */

void FUN_0051cd9b(LPSTR param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined2 local_8;
  CHAR CStack_6;
  
  uVar1 = DAT_005272e0;
  if ((DAT_00529df0 == (HMODULE)0x0) ||
     (DVar2 = GetModuleFileNameA(DAT_00529df0,param_1,0x104), DVar2 < 5)) {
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


