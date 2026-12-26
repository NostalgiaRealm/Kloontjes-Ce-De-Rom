
/* ==== FUN_0042c69d @ 0042c69d ==== 
 * signature: short __stdcall FUN_0042c69d(int param_1)
 * body: 0042c69d-0042c6ca
 */

short FUN_0042c69d(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xc);
  iVar2 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xe);
  return (short)iVar2 * (short)iVar1;
}


