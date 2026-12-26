
/* ==== FUN_10008e90 @ 10008e90 ==== 
 * signature: uint __cdecl FUN_10008e90(int param_1)
 * body: 10008e90-10008ecc
 */

uint __cdecl FUN_10008e90(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar1 = (uint)*(ushort *)(param_1 + 0x40) * *(int *)(param_1 + 0x30);
    if (*(short *)(param_1 + 0x72) == 1) {
      iVar1 = (uint)*(ushort *)(param_1 + 0x4e) * iVar1;
    }
    return iVar1 + 7U >> 3;
  }
  return 0;
}


