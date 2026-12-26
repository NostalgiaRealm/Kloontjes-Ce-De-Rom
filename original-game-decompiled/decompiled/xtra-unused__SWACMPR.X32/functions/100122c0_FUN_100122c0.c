
/* ==== FUN_100122c0 @ 100122c0 ==== 
 * signature: bool __stdcall FUN_100122c0(int param_1, uint param_2, int * param_3)
 * body: 100122c0-1001234d
 */

bool FUN_100122c0(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (&DAT_1003a6c0)[param_1 * 4];
  if (uVar1 < param_2) {
    FUN_10004db0(1,0x6103);
    return false;
  }
  if (param_2 == 0) {
    *param_3 = param_1;
    return true;
  }
  if (uVar1 == param_2) {
    *param_3 = (&DAT_1003a6b8)[param_1 * 4];
    return true;
  }
  (&DAT_1003a6c0)[param_1 * 4] = param_2;
  iVar2 = FUN_10012080(param_1,((&DAT_1003a6c4)[param_1 * 4] + param_2) % 16000,uVar1 - param_2,
                       param_3);
  return (bool)('\x01' - (iVar2 == 0));
}


