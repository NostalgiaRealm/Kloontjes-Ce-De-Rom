
/* ==== FUN_15d0_0368 @ 15d0:0368 ==== 
 * signature: uint __stdcall16far FUN_15d0_0368(undefined4 * param_1, undefined4 param_2)
 * body: 15d0:0368-15d0:0399
 */

uint __stdcall16far FUN_15d0_0368(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = FUN_15d0_2f40('\0',param_1,(int)param_2,uVar2);
  if (uVar1 == 0) {
    uVar1 = FUN_10c8_0704(0xfff8,0xffff,*(undefined4 *)((int)param_2 + 0xe));
  }
  return uVar1;
}


