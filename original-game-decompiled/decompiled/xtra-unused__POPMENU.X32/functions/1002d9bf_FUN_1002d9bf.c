
/* ==== FUN_1002d9bf @ 1002d9bf ==== 
 * signature: undefined4 __cdecl FUN_1002d9bf(uint param_1, LPSTR param_2, uint param_3, HINSTANCE param_4)
 * body: 1002d9bf-1002da1f
 */

undefined4 __cdecl FUN_1002d9bf(uint param_1,LPSTR param_2,uint param_3,HINSTANCE param_4)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = LoadStringA(param_4,param_1,param_2,param_3 + 1);
  if (iVar1 == 0) {
    local_c = FUN_1002da20((LPCSTR)(param_1 & 0xffff),(int)param_2,param_3,param_4);
  }
  return local_c;
}


