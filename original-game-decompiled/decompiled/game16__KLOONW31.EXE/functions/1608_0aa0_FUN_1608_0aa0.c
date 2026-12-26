
/* ==== FUN_1608_0aa0 @ 1608:0aa0 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_0aa0(uint * param_1, undefined2 param_2)
 * body: 1608:0aa0-1608:0ace
 */

undefined4 __stdcall16far FUN_1608_0aa0(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar3;
  undefined4 uVar4;
  uint uVar2;
  
  uVar4 = TIMEGETTIME();
  uVar1 = *param_1;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  FUN_1608_0a8e((undefined4 *)CONCAT22(param_2,param_1));
  return CONCAT22(((int)((ulong)uVar4 >> 0x10) - uVar3) - (uint)((uint)uVar4 < uVar1),
                  (uint)uVar4 - uVar2);
}


