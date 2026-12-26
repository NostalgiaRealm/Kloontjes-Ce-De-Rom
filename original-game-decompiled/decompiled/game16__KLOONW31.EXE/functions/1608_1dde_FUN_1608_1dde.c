
/* ==== FUN_1608_1dde @ 1608:1dde ==== 
 * signature: undefined __stdcall16far FUN_1608_1dde(uint * param_1, undefined2 param_2, long param_3)
 * body: 1608:1dde-1608:1e67
 */

/* WARNING: Removing unreachable block (ram,0x16081e5d) */

void __stdcall16far FUN_1608_1dde(uint *param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  uint in_DX;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 local_1a [4];
  long local_a;
  uint local_6;
  uint local_4;
  
  uVar1 = FUN_1010_03a0();
  *param_1 = uVar1;
  param_1[1] = in_DX;
  local_6 = *param_1;
  if ((-1 < param_3) && ((local_4 = in_DX, 0xffff < param_3 || ((int)param_3 != 0)))) {
    do {
      local_a = param_3 * 0x10;
      if (0x7fff < local_a) {
        local_a = 0x7fff;
      }
      puVar3 = FUN_1020_0000((uint)local_a,(undefined4 *)CONCAT22(unaff_SS,local_1a),0xffff);
      uVar2 = (uint)((ulong)puVar3 >> 0x10);
      uVar1 = FUN_1010_03a0();
      *param_1 = uVar1;
      param_1[1] = uVar2;
    } while (CONCAT22((uVar2 - local_4) - (uint)(*param_1 < local_6),*param_1 - local_6) < param_3);
  }
  return;
}


