
/* ==== FUN_1001beba @ 1001beba ==== 
 * signature: undefined __cdecl FUN_1001beba(int param_1, undefined1 * param_2)
 * body: 1001beba-1001beef;1001bef5-1001bf5d
 */

void __cdecl FUN_1001beba(int param_1,undefined1 *param_2)

{
  int iVar1;
  int local_8;
  
  iVar1 = FUN_10002ca0(param_1);
  *param_2 = 0;
  local_8 = iVar1;
  if (param_2[iVar1] != '.') {
    do {
      local_8 = local_8 + -1;
      if (local_8 <= iVar1 + -5) {
        return;
      }
      if (local_8 < 0) {
        return;
      }
    } while (*(char *)(local_8 + param_1) != '.');
    FUN_100165f4((int)param_2,local_8 + param_1,0);
  }
  return;
}


