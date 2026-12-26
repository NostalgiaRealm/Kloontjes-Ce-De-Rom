
/* ==== FUN_004259cb @ 004259cb ==== 
 * signature: int __stdcall FUN_004259cb(int param_1, int param_2)
 * body: 004259cb-00425a03
 */

int FUN_004259cb(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(short *)(*(int *)(param_1 + 0x16) + 2) * param_2;
  if (0xcca < param_2) {
    iVar1 = iVar1 + 0xc + ((param_2 + -0xccb) / 0xccc) * 0x10;
  }
  return *(int *)(param_1 + 0x16) + 0x18 + iVar1;
}


