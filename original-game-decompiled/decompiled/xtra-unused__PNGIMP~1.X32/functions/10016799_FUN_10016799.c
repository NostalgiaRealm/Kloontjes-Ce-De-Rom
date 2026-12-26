
/* ==== FUN_10016799 @ 10016799 ==== 
 * signature: undefined __cdecl FUN_10016799(uint * param_1, undefined1 * param_2)
 * body: 10016799-100168f5
 */

/* WARNING: Removing unreachable block (ram,0x100167ec) */
/* WARNING: Removing unreachable block (ram,0x1001680d) */
/* WARNING: Removing unreachable block (ram,0x1001680a) */
/* WARNING: Removing unreachable block (ram,0x10016853) */

void __cdecl FUN_10016799(uint *param_1,undefined1 *param_2)

{
  undefined1 *local_1c;
  uint local_18;
  undefined1 *local_14;
  
  if ((((param_2 != (undefined1 *)0x0) && (param_1 != (uint *)0x0)) && ((char)param_1[2] == '\x02'))
     && (*(char *)((int)param_1 + 9) == '\b')) {
    local_1c = param_2;
    local_14 = param_2;
    for (local_18 = 0; local_18 < *param_1; local_18 = local_18 + 1) {
      *local_14 = local_1c[1];
      local_14[1] = local_1c[2];
      local_14[2] = local_1c[3];
      local_1c = local_1c + 4;
      local_14 = local_14 + 3;
    }
    *(undefined1 *)((int)param_1 + 10) = 3;
    *(undefined1 *)((int)param_1 + 0xb) = 0x18;
    param_1[1] = *param_1 * 3;
  }
  return;
}


