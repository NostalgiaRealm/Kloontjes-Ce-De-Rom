
/* ==== FUN_1001fae0 @ 1001fae0 ==== 
 * signature: undefined4 __stdcall FUN_1001fae0(uint param_1, uint * param_2, uint param_3, uint param_4, int param_5, int * param_6, int * param_7)
 * body: 1001fae0-1001fc12
 */

undefined4
FUN_1001fae0(uint param_1,uint *param_2,uint param_3,uint param_4,int param_5,int *param_6,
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
      if (param_1 != uVar3) {
        thunk_FUN_1001e8c0(1,0x6100);
        return 0;
      }
      break;
    }
    param_5 = (&DAT_100352d4)[param_5 * 4];
    uVar3 = uVar3 + (&DAT_100352d8)[param_5 * 4];
  } while (uVar3 <= param_1);
  *param_6 = param_5;
  bVar1 = FUN_1001fa20(param_5,uVar3 - param_1,&param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  if (param_5 == 0) {
    param_5 = DAT_100352d0;
  }
  while( true ) {
    if (param_4 == 0) {
      *param_7 = param_5;
      return 1;
    }
    if (param_5 == 0x11) break;
    uVar3 = (&DAT_100352d8)[param_5 * 4];
    if (param_4 <= (uint)(&DAT_100352d8)[param_5 * 4]) {
      uVar3 = param_4;
    }
    param_4 = param_4 - uVar3;
    thunk_FUN_10021d60(param_2,param_3,0x7fffffff,DAT_1008c488,(&DAT_100352dc)[param_5 * 4],500,
                       uVar3);
    iVar2 = param_5;
    bVar1 = FUN_1001fa20(param_5,uVar3,&param_5);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0;
    }
    iVar2 = FUN_1001f9b0(iVar2);
    *param_6 = iVar2;
    param_3 = param_3 + uVar3;
  }
  thunk_FUN_1001e8c0(1,0x6101);
  return 0;
}


