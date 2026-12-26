
/* ==== FUN_1238_02ba @ 1238:02ba ==== 
 * signature: long __stdcall16far FUN_1238_02ba(long * param_1, int param_2)
 * body: 1238:02ba-1238:02e4;1238:02e6-1238:02ec
 */

long __stdcall16far FUN_1238_02ba(long *param_1,int param_2)

{
  int iVar1;
  uint in_DX;
  long lVar2;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    iVar1 = *(int *)((int)*param_1 + 0x5e);
    lVar2 = FUN_1150_0692((long *)CONCAT22(param_2,param_1),(long)iVar1,(long)iVar1);
    return lVar2;
  }
  return (ulong)in_DX << 0x10;
}


