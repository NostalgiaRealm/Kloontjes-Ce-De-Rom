
/* ==== FUN_10008c30 @ 10008c30 ==== 
 * signature: uint __cdecl FUN_10008c30(int param_1)
 * body: 10008c30-10008c5d
 */

uint __cdecl FUN_10008c30(int param_1)

{
  int iVar1;
  
  iVar1 = (uint)*(ushort *)(param_1 + 0x40) * *(int *)(param_1 + 0x24);
  if (*(short *)(param_1 + 0x72) == 1) {
    iVar1 = (uint)*(ushort *)(param_1 + 0x4e) * iVar1;
  }
  return iVar1 + 7U >> 3;
}


