
/* ==== FUN_10008bd0 @ 10008bd0 ==== 
 * signature: undefined __cdecl FUN_10008bd0(int param_1)
 * body: 10008bd0-10008bed
 */

void __cdecl FUN_10008bd0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  if (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x50)) {
    uVar1 = *(uint *)(param_1 + 0x28);
  }
  FUN_10008b40(param_1,uVar1);
  return;
}


