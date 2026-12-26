
/* ==== FUN_15d0_27da @ 15d0:27da ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_27da(ulong param_1)
 * body: 15d0:27da-15d0:284a
 */

undefined2 __stdcall16far FUN_15d0_27da(ulong param_1)

{
  ulong uVar1;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  ulong local_10;
  undefined1 local_b;
  ulong local_a;
  long local_6;
  
  local_b = 1;
  FUN_15d0_284c();
  local_6 = 0;
  local_a = FUN_10c8_06ee((undefined4 *)DAT_1628_255c);
  uVar1 = local_a & 0xffff;
  if ((-1 < (long)local_a) &&
     (((int)(local_a >> 0x10) != 0 || (uVar1 = local_a & 0xffff, (int)local_a != 0)))) {
    do {
      FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_18),(ulong *)CONCAT22(unaff_SS,&local_10)
                    ,(undefined4 *)CONCAT22(unaff_SS,&local_14),(int)local_6,
                    (int)((ulong)local_6 >> 0x10),DAT_1628_255c);
      if (local_10 == param_1) {
        local_b = 0;
        uVar1 = param_1;
        break;
      }
      local_6 = local_6 + 1;
      uVar1 = local_a;
    } while (local_6 < (long)local_a);
  }
  return (int)CONCAT31((int3)(uVar1 >> 8),local_b);
}


