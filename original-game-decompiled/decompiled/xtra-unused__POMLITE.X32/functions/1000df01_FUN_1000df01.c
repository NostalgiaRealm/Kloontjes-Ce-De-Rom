
/* ==== FUN_1000df01 @ 1000df01 ==== 
 * signature: int __cdecl FUN_1000df01(byte * param_1, int param_2)
 * body: 1000df01-1000df62
 */

int __cdecl FUN_1000df01(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_1002aef4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
    FUN_1000dd08(0x19);
    do {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        FUN_1000dd70(0x19);
        return -1;
      }
      param_1 = param_1 + 1;
      iVar2 = FUN_1000faf0(bVar1,iVar2);
      bVar3 = param_2 != 0;
      param_2 = param_2 + -1;
    } while (bVar3);
    FUN_1000dd70(0x19);
  }
  return iVar2;
}


