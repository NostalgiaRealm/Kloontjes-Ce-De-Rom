
/* ==== FUN_10012250 @ 10012250 ==== 
 * signature: undefined4 __cdecl FUN_10012250(int param_1)
 * body: 10012250-10012270
 */

undefined4 __cdecl FUN_10012250(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0xd) & 4) != 0) {
    uVar1 = FUN_10008e90(param_1);
    *(uint *)(param_1 + 0x184) = uVar1;
    return 1;
  }
  uVar1 = FUN_10008c30(param_1);
  *(uint *)(param_1 + 0x184) = uVar1;
  return 1;
}


