
/* ==== FUN_1340_2054 @ 1340:2054 ==== 
 * signature: undefined __stdcall16far FUN_1340_2054(undefined2 param_1, uint param_2)
 * body: 1340:2054-1340:2120
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1340_2054(undefined2 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  uint local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  undefined2 local_a;
  uint *local_8;
  undefined2 local_4;
  
  local_a = 0xd840;
  local_8 = (uint *)&UINT_1628_1620;
  local_4 = (undefined2)((ulong)_DAT_1628_2746 >> 0x10);
  puVar2 = (undefined1 *)_DAT_1628_2746;
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  local_e = 0;
  if (param_2 != 0) {
    puVar3 = (undefined1 *)0xd840;
    local_c = param_2;
    do {
      local_14 = CONCAT11(puVar2[2],puVar2[2]);
      local_12 = CONCAT11(puVar2[1],puVar2[1]);
      local_10 = CONCAT11(*puVar2,*puVar2);
      uVar1 = FUN_1048_0000((uint *)CONCAT22(unaff_SS,&local_14),DAT_1628_274a);
      *puVar3 = (char)uVar1;
      puVar2 = puVar2 + 4;
      local_c = local_c - 1;
      puVar3 = puVar3 + 1;
    } while (local_c != 0);
  }
  return;
}


