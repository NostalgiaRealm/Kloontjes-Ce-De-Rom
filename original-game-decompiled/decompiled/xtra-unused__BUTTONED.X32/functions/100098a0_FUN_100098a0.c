
/* ==== FUN_100098a0 @ 100098a0 ==== 
 * signature: short __cdecl FUN_100098a0(int * param_1)
 * body: 100098a0-100098be
 */

short __cdecl FUN_100098a0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_10009860(param_1);
  if (*param_1 == 0xc) {
    return (short)iVar1 * 3;
  }
  return (short)iVar1 << 2;
}


