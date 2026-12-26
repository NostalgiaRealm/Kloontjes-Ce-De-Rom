
/* ==== FUN_1001fa20 @ 1001fa20 ==== 
 * signature: bool __stdcall FUN_1001fa20(int param_1, uint param_2, int * param_3)
 * body: 1001fa20-1001faad
 */

bool FUN_1001fa20(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (&DAT_100352d8)[param_1 * 4];
  if (uVar1 < param_2) {
    thunk_FUN_1001e8c0(1,0x6103);
    return false;
  }
  if (param_2 == 0) {
    *param_3 = param_1;
    return true;
  }
  if (uVar1 == param_2) {
    *param_3 = (&DAT_100352d0)[param_1 * 4];
    return true;
  }
  (&DAT_100352d8)[param_1 * 4] = param_2;
  iVar2 = FUN_1001f8f0(param_1,((&DAT_100352dc)[param_1 * 4] + param_2) % 16000,uVar1 - param_2,
                       param_3);
  return (bool)('\x01' - (iVar2 == 0));
}


