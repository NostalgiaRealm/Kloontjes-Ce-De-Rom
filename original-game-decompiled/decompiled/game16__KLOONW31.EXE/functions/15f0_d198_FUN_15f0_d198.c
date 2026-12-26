
/* ==== FUN_15f0_d198 @ 15f0:d198 ==== 
 * signature: uint __stdcall16far FUN_15f0_d198(uint param_1, undefined4 * param_2)
 * body: 15f0:d198-15f0:d1d2;15f0:d1d4-15f0:d206;15f0:d208-15f0:d218
 */

uint __stdcall16far FUN_15f0_d198(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_a;
  uint *local_6;
  
  if ((param_1 == 0x98) || (param_1 == 0x1f2)) {
    local_6 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)((int)*param_2 + 0x1c));
    if (local_6 != (uint *)0x0) {
      local_a = 1;
    }
    FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_a));
    uVar2 = extraout_AH;
  }
  else {
    if (param_1 != 0x1f7) {
      puVar4 = (undefined4 *)0x0;
      uVar3 = FUN_15f0_c93e(param_1,(undefined4 *)param_2,param_2._2_2_);
      uVar1 = FUN_15f0_ca32((int)uVar3,(int)((ulong)uVar3 >> 0x10),param_1,param_2,puVar4);
      return uVar1;
    }
    FUN_15f0_d0b6(param_2);
    uVar2 = extraout_AH_00;
  }
  return CONCAT11(uVar2,1);
}


