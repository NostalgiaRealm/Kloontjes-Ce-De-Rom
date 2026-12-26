
/* ==== FUN_10004dd0 @ 10004dd0 ==== 
 * signature: int __stdcall FUN_10004dd0(byte * param_1, int param_2, int param_3)
 * body: 10004dd0-10004e20
 */

int FUN_10004dd0(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 1;
  uVar1 = FUN_10004d10(param_1,param_2);
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 1) {
      return iVar3;
    }
    param_1 = param_1 + param_2;
    uVar2 = FUN_10004d10(param_1,param_2);
    if (uVar2 != uVar1) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


