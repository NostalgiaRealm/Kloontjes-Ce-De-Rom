
/* ==== FUN_10009990 @ 10009990 ==== 
 * signature: int __cdecl FUN_10009990(SIZE_T param_1, int param_2)
 * body: 10009990-100099cf
 */

int __cdecl FUN_10009990(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100099d0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


