
/* ==== FUN_1001bdd2 @ 1001bdd2 ==== 
 * signature: int __cdecl FUN_1001bdd2(HMODULE param_1, LPSTR param_2)
 * body: 1001bdd2-1001be25
 */

int __cdecl FUN_1001bdd2(HMODULE param_1,LPSTR param_2)

{
  DWORD DVar1;
  undefined4 local_8;
  
  DVar1 = GetModuleFileNameA(param_1,param_2,0x104);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    local_8 = FUN_10026473(DVar1);
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


