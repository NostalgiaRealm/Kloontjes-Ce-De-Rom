
/* ==== FUN_100146be @ 100146be ==== 
 * signature: int __cdecl FUN_100146be(uint param_1, int param_2)
 * body: 100146be-10014708
 */

int __cdecl FUN_100146be(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10016167(9);
    iVar1 = FUN_10014709(param_1);
    FUN_100161cf(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_10035038 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_10035038)(param_1);
  } while (iVar1 != 0);
  return 0;
}


