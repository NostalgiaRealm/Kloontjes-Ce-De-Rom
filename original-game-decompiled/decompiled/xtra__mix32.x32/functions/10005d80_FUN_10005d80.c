
/* ==== FUN_10005d80 @ 10005d80 ==== 
 * signature: int __stdcall FUN_10005d80(int param_1, undefined4 * param_2)
 * body: 10005d80-10005da3
 */

int FUN_10005d80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007d00((byte *)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


