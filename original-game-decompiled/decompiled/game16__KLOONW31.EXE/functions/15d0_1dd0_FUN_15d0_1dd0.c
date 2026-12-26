
/* ==== FUN_15d0_1dd0 @ 15d0:1dd0 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_1dd0(undefined4 param_1)
 * body: 15d0:1dd0-15d0:1de1
 */

undefined4 __stdcall16far FUN_15d0_1dd0(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x10),*(undefined2 *)((int)param_1 + 0xe));
}


