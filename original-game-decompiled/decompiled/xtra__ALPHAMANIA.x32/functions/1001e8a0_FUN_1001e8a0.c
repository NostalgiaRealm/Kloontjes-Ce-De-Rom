
/* ==== FUN_1001e8a0 @ 1001e8a0 ==== 
 * signature: undefined4 __fastcall FUN_1001e8a0(int param_1)
 * body: 1001e8a0-1001e8aa
 */

undefined4 __fastcall FUN_1001e8a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return uVar1;
}


