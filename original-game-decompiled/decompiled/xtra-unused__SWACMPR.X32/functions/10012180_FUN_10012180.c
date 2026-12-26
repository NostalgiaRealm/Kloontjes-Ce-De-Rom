
/* ==== FUN_10012180 @ 10012180 ==== 
 * signature: undefined4 __stdcall FUN_10012180(uint param_1, uint * param_2, uint param_3, uint param_4, int param_5, int * param_6, int * param_7)
 * body: 10012180-100122b2
 */

undefined4
FUN_10012180(uint param_1,uint *param_2,uint param_3,uint param_4,int param_5,int *param_6,
            int *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (param_5 == 0) {
      if (uVar3 != param_1) {
        FUN_10004db0(1,0x6100);
        return 0;
      }
      break;
    }
    param_5 = (&DAT_1003a6bc)[param_5 * 4];
    uVar3 = uVar3 + (&DAT_1003a6c0)[param_5 * 4];
  } while (uVar3 <= param_1);
  *param_6 = param_5;
  bVar1 = FUN_100122c0(param_5,uVar3 - param_1,&param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  if (param_5 == 0) {
    param_5 = DAT_1003a6b8;
  }
  while( true ) {
    if (param_4 == 0) {
      *param_7 = param_5;
      return 1;
    }
    if (param_5 == 0x11) break;
    uVar3 = (&DAT_1003a6c0)[param_5 * 4];
    if (param_4 <= (uint)(&DAT_1003a6c0)[param_5 * 4]) {
      uVar3 = param_4;
    }
    param_4 = param_4 - uVar3;
    FUN_10013660(param_2,param_3,0x7fffffff,DAT_1002fde8,(&DAT_1003a6c4)[param_5 * 4],500,uVar3);
    iVar2 = param_5;
    bVar1 = FUN_100122c0(param_5,uVar3,&param_5);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0;
    }
    iVar2 = FUN_10012120(iVar2);
    *param_6 = iVar2;
    param_3 = param_3 + uVar3;
  }
  FUN_10004db0(1,0x6101);
  return 0;
}


