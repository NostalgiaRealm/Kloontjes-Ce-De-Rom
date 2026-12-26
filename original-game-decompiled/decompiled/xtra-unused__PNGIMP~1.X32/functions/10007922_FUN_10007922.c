
/* ==== FUN_10007922 @ 10007922 ==== 
 * signature: undefined __cdecl FUN_10007922(int * param_1, undefined1 * param_2)
 * body: 10007922-100079ab
 */

void __cdecl FUN_10007922(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint local_10;
  undefined1 *local_c;
  
  if (((param_2 != (undefined1 *)0x0) && (param_1 != (int *)0x0)) &&
     (*(char *)((int)param_1 + 9) == '\x10')) {
    local_c = param_2;
    for (local_10 = 0; uVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1,
        local_10 <= uVar2 && uVar2 - local_10 != 0; local_10 = local_10 + 1) {
      uVar1 = *local_c;
      *local_c = local_c[1];
      local_c[1] = uVar1;
      local_c = local_c + 2;
    }
  }
  return;
}


