
/* ==== FUN_1000a3d9 @ 1000a3d9 ==== 
 * signature: undefined __cdecl FUN_1000a3d9(uint * param_1, int param_2, undefined1 param_3)
 * body: 1000a3d9-1000a56a
 */

/* WARNING: Removing unreachable block (ram,0x1000a42c) */
/* WARNING: Removing unreachable block (ram,0x1000a457) */
/* WARNING: Removing unreachable block (ram,0x1000a454) */
/* WARNING: Removing unreachable block (ram,0x1000a4a5) */

void __cdecl FUN_1000a3d9(uint *param_1,int param_2,undefined1 param_3)

{
  undefined1 *local_10;
  uint local_c;
  undefined1 *local_8;
  
  if ((((param_2 != 0) && (param_1 != (uint *)0x0)) && ((char)param_1[2] == '\x02')) &&
     (*(char *)((int)param_1 + 9) == '\b')) {
    local_c = 0;
    local_10 = (undefined1 *)(*param_1 * 3 + param_2);
    local_8 = (undefined1 *)(*param_1 * 4 + param_2);
    for (; local_c < *param_1; local_c = local_c + 1) {
      local_8[-1] = local_10[-1];
      local_8[-2] = local_10[-2];
      local_10 = local_10 + -3;
      local_8[-3] = *local_10;
      local_8 = local_8 + -4;
      *local_8 = param_3;
    }
    *(undefined1 *)((int)param_1 + 10) = 4;
    *(undefined1 *)((int)param_1 + 0xb) = 0x20;
    param_1[1] = *param_1 << 2;
  }
  return;
}


