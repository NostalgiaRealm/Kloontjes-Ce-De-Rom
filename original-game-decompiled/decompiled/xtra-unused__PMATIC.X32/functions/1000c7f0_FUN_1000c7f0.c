
/* ==== FUN_1000c7f0 @ 1000c7f0 ==== 
 * signature: undefined4 __fastcall FUN_1000c7f0(int param_1)
 * body: 1000c7f0-1000c804
 */

undefined4 __fastcall FUN_1000c7f0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  uVar1 = FUN_10020c43(*(void **)(*(int *)(param_1 + 0x38) + 4));
  return uVar1;
}


