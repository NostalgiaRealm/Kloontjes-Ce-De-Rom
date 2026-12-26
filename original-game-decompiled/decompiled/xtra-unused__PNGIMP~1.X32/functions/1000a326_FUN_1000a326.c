
/* ==== FUN_1000a326 @ 1000a326 ==== 
 * signature: undefined __cdecl FUN_1000a326(int * param_1, undefined1 * param_2)
 * body: 1000a326-1000a3d8
 */

void __cdecl FUN_1000a326(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *local_10;
  uint local_c;
  undefined1 *local_8;
  
  if (((param_2 != (undefined1 *)0x0) && (param_1 != (int *)0x0)) &&
     (*(char *)((int)param_1 + 9) == '\x10')) {
    local_10 = param_2;
    local_8 = param_2;
    for (local_c = 0; uVar1 = (uint)*(byte *)((int)param_1 + 10) * *param_1,
        local_c <= uVar1 && uVar1 - local_c != 0; local_c = local_c + 1) {
      *local_8 = *local_10;
      local_10 = local_10 + 2;
      local_8 = local_8 + 1;
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}


