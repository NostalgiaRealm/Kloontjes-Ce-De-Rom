
/* ==== FUN_10016d92 @ 10016d92 ==== 
 * signature: int __cdecl FUN_10016d92(byte * param_1, int param_2)
 * body: 10016d92-10016df3
 */

int __cdecl FUN_10016d92(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_100352ac == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
    FUN_10016167(0x19);
    do {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        FUN_100161cf(0x19);
        return -1;
      }
      param_1 = param_1 + 1;
      iVar2 = FUN_10018dce(bVar1,iVar2);
      bVar3 = param_2 != 0;
      param_2 = param_2 + -1;
    } while (bVar3);
    FUN_100161cf(0x19);
  }
  return iVar2;
}


