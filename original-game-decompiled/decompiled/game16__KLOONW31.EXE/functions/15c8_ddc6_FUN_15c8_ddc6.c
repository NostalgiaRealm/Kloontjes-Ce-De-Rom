
/* ==== FUN_15c8_ddc6 @ 15c8:ddc6 ==== 
 * signature: uint __stdcall16far FUN_15c8_ddc6(int param_1, undefined2 param_2)
 * body: 15c8:ddc6-15c8:de0e
 */

uint __stdcall16far FUN_15c8_ddc6(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  ulong local_a;
  ulong local_6;
  
  local_6 = FUN_15c8_dd06(param_1,param_2);
  uVar1 = FUN_1608_72c0(&local_a,unaff_SS,*(undefined4 *)(param_1 + 0xe));
  if ((uVar1 == 0) && (local_a < local_6)) {
    uVar1 = 0x1f6;
  }
  return uVar1;
}


