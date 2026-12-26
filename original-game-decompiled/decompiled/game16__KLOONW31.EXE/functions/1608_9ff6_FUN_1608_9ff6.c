
/* ==== FUN_1608_9ff6 @ 1608:9ff6 ==== 
 * signature: undefined __cdecl16far FUN_1608_9ff6(void)
 * body: 1608:9ff6-1608:a0b2
 */

void __cdecl16far FUN_1608_9ff6(void)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  long local_2e [4];
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  long local_16;
  long *local_12;
  long local_10;
  long local_c;
  long *local_8;
  long local_6;
  
  local_2e[0] = 0;
  local_1e = 2;
  local_1c = 0;
  local_10 = 1;
  local_2e[1] = 1;
  local_2e[2] = 1;
  local_2e[3] = 1;
  local_1a = 1;
  local_16 = 0x78;
  DAT_1620_e3c2 = 0;
  local_c = 0;
  local_8 = (long *)0xe274;
  local_12 = local_2e;
  do {
    local_8[1] = *local_12;
    local_8[-1] = local_10;
    lVar1 = local_8[1];
    *local_8 = local_10 + lVar1 + -1;
    local_10 = local_10 + lVar1;
    DAT_1620_e3c2 = DAT_1620_e3c2 + local_8[1];
    local_6 = local_8[-1];
    if (local_6 <= *local_8) {
      puVar2 = (undefined2 *)((int)local_6 * 2 + -0x1d3c);
      do {
        *puVar2 = (undefined2)local_c;
        puVar2 = puVar2 + 1;
        local_6 = local_6 + 1;
      } while (local_6 <= *local_8);
    }
    local_8 = local_8 + 3;
    local_c = local_c + 1;
    local_12 = local_12 + 1;
  } while (local_12 <= &local_16);
  return;
}


