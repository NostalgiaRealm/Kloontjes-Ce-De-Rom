
/* ==== FUN_100109df @ 100109df ==== 
 * signature: undefined __cdecl FUN_100109df(int * param_1, uint param_2)
 * body: 100109df-10010a84
 */

void __cdecl FUN_100109df(int *param_1,uint param_2)

{
  uint local_8;
  
  for (local_8 = param_2; (uint)param_1[0x1c] < local_8; local_8 = local_8 - param_1[0x1c]) {
    FUN_100058e0(param_1,param_1[0x1b],param_1[0x1c]);
    FUN_10005817((int)param_1,(byte *)param_1[0x1b],param_1[0x1c]);
  }
  if (local_8 != 0) {
    FUN_100058e0(param_1,param_1[0x1b],local_8);
    FUN_10005817((int)param_1,(byte *)param_1[0x1b],local_8);
  }
  return;
}


