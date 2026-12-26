
/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: int __cdecl FUN_100061b0(SIZE_T param_1, int param_2)
 * body: 100061b0-100061ef
 */

int __cdecl FUN_100061b0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_100061f0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_10004f60(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


