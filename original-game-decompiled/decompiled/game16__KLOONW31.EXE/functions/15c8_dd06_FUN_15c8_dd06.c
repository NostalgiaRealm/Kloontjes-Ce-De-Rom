
/* ==== FUN_15c8_dd06 @ 15c8:dd06 ==== 
 * signature: ulong __stdcall16far FUN_15c8_dd06(int param_1, undefined2 param_2)
 * body: 15c8:dd06-15c8:dd78;15c8:dd7a-15c8:ddc4
 */

ulong __stdcall16far FUN_15c8_dd06(int param_1,undefined2 param_2)

{
  char cVar1;
  long *plVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  ulong local_12;
  ulong local_e;
  long local_a;
  
  local_12 = 0;
  FUN_15d0_0248(param_1,param_2);
  local_a = 3;
  uVar3 = extraout_DX;
  if (3 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8)) {
    do {
      plVar2 = (long *)FUN_15d0_00b6(local_a,param_1,param_2);
      uVar4 = uVar3;
      if (((*(byte *)(plVar2 + 3) & 4) == 0) &&
         (cVar1 = FUN_15d0_2c1a(*plVar2), uVar4 = extraout_DX_00, cVar1 != '\0')) {
        if (plVar2[1] == 0) {
          local_e = 0;
        }
        else {
          local_e = plVar2[1] + plVar2[2];
        }
        if (local_12 < local_e) {
          local_12 = local_e;
        }
      }
      local_a = local_a + 1;
      uVar3 = uVar4;
    } while (local_a < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8));
  }
  FUN_15d0_027e(param_1,param_2);
  return local_12;
}


