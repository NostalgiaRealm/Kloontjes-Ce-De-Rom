
/* ==== FUN_00444fa2 @ 00444fa2 ==== 
 * signature: int __stdcall FUN_00444fa2(int param_1, byte * param_2, int param_3)
 * body: 00444fa2-00444ff5
 */

int FUN_00444fa2(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte local_110 [264];
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00444f65(param_1,&local_8);
  if (iVar1 == 0) {
    FUN_00503ab3(local_110,0x3aa2,(short)local_8);
    FUN_0044ac78(local_110,param_2,param_3);
  }
  return iVar1;
}


