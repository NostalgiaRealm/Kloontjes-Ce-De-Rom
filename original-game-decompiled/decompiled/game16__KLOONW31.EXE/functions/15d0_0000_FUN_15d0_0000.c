
/* ==== FUN_15d0_0000 @ 15d0:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_0000(int param_1, undefined2 param_2)
 * body: 15d0:0000-15d0:00b4
 */

undefined2 __stdcall16far FUN_15d0_0000(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  uint local_4;
  
                    /* Segment:    187
                       Offset:     001b1580
                       Length:     ff24
                       Min Alloc:  ff25
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  FUN_15d0_0248(param_1,param_2);
  if (*(long *)(param_1 + 0x3c) != -1) {
    uVar2 = extraout_DX;
    puVar1 = (undefined4 *)FUN_15d0_00b6(*(long *)(param_1 + 0x3c),param_1,param_2);
    local_4 = FUN_15d0_2ed6(puVar1[2],puVar1[1],*puVar1,CONCAT22(param_2,param_1));
    if (local_4 == 0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        if (puVar1[1] != *(long *)(param_1 + 0x44)) {
          local_4 = 0xd2;
        }
      }
      else {
        FUN_15c8_e416(puVar1[1],CONCAT22(param_2,param_1));
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
  }
  *(uint *)(param_1 + 0x80) = local_4;
  FUN_15d0_027e(param_1,param_2);
  return *(undefined2 *)(param_1 + 0x80);
}


