
/* ==== FUN_15c8_dc5c @ 15c8:dc5c ==== 
 * signature: uint __stdcall16far FUN_15c8_dc5c(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c8:dc5c-15c8:dd05
 */

uint __stdcall16far FUN_15c8_dc5c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_1a [2];
  undefined4 local_16;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(long *)(iVar2 + 0x78) == 0) {
    uVar1 = FUN_1398_01ac(CONCAT22(param_2,param_1));
  }
  else {
    uVar1 = FUN_11c0_0164(CONCAT22(param_2,param_1));
    if (uVar1 == 0) {
      uVar1 = FUN_1078_0530((int)*(undefined4 *)(iVar2 + 0x78),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x78) >> 0x10),
                            CONCAT22(param_2,param_1));
    }
  }
  if (uVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x83) = 1;
    FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(unaff_SS,local_1a));
    local_16 = 0xffffffff;
    uVar1 = FUN_1398_0000();
  }
  return uVar1;
}


