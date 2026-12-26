
/* ==== thunk_FUN_100018d0 @ 10001087 ==== 
 * signature: int __stdcall thunk_FUN_100018d0(undefined4 * param_1, undefined4 * param_2, uint param_3, uint * param_4, int param_5)
 * body: 10001087-1000108b
 * thunk to: FUN_100018d0
 */

int thunk_FUN_100018d0(undefined4 *param_1,undefined4 *param_2,uint param_3,uint *param_4,
                      int param_5)

{
  uint uVar1;
  int iVar2;
  
  if (param_5 == 0) {
    param_5 = thunk_FUN_10001560((int)param_1,param_3);
  }
  iVar2 = (int)(short)param_5;
  if (0 < iVar2) {
    if (iVar2 < 4) {
      FUN_10001980((int)param_1,(int)param_2,param_3,(int *)param_4);
      return iVar2;
    }
    if (iVar2 == 4) {
      FUN_10001b90((int)param_1,(int)param_2,param_3,(int *)param_4);
      return 4;
    }
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *param_4 = param_3;
  return iVar2;
}


