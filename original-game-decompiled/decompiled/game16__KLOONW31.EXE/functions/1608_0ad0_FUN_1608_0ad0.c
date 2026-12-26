
/* ==== FUN_1608_0ad0 @ 1608:0ad0 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_0ad0(uint * param_1)
 * body: 1608:0ad0-1608:0ae5
 */

undefined4 __stdcall16far FUN_1608_0ad0(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  return CONCAT22(((int)((ulong)uVar1 >> 0x10) - ((uint *)param_1)[1]) -
                  (uint)((uint)uVar1 < *param_1),(uint)uVar1 - *param_1);
}


