
/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined4 __stdcall FUN_10003790(int param_1, int param_2)
 * body: 10003790-100037e9
 */

undefined4 FUN_10003790(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = 0;
  while( true ) {
    iVar2 = FUN_10008160((int)*(char *)(param_1 + iVar3));
    cVar1 = (char)iVar2;
    iVar2 = FUN_10008160((int)*(char *)(param_2 + iVar3));
    if ((char)iVar2 != cVar1) {
      local_4 = 0xffffffff;
      if ((char)iVar2 <= cVar1) {
        local_4 = 1;
      }
      return local_4;
    }
    if (cVar1 == '\0') break;
    iVar3 = iVar3 + 1;
  }
  return 0;
}


