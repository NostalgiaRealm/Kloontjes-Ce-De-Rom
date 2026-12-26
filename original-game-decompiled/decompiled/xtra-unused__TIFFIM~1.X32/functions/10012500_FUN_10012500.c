
/* ==== FUN_10012500 @ 10012500 ==== 
 * signature: undefined4 __cdecl FUN_10012500(int param_1, byte * param_2, int param_3)
 * body: 10012500-10012549
 */

undefined4 __cdecl FUN_10012500(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  while( true ) {
    if (param_3 < 1) {
      return 1;
    }
    iVar2 = FUN_10012290(param_1,param_2,iVar1);
    if (iVar2 < 0) break;
    param_2 = param_2 + iVar1;
    param_3 = param_3 - iVar1;
  }
  return 0xffffffff;
}


