
/* ==== FUN_15d0_2fae @ 15d0:2fae ==== 
 * signature: uint __stdcall16far FUN_15d0_2fae(undefined4 param_1)
 * body: 15d0:2fae-15d0:2fe6
 */

uint __stdcall16far FUN_15d0_2fae(undefined4 param_1)

{
  uint uVar1;
  undefined4 in_stack_00000010;
  
  uVar1 = FUN_1078_0530((int)param_1,(int)((ulong)param_1 >> 0x10),
                        *(undefined4 *)((int)in_stack_00000010 + 0xe));
  if (uVar1 == 0) {
    uVar1 = FUN_1398_0000();
  }
  return uVar1;
}


