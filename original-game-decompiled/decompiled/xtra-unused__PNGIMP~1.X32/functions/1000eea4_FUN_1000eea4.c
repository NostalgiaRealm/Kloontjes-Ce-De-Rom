
/* ==== FUN_1000eea4 @ 1000eea4 ==== 
 * signature: undefined __cdecl FUN_1000eea4(int * param_1)
 * body: 1000eea4-1000ef1d
 */

void __cdecl FUN_1000eea4(int *param_1)

{
  void *pvVar1;
  undefined1 local_44 [64];
  
  FID_conflict__memcpy(local_44,param_1,0x40);
  _memset(param_1,0,0x1ac);
  FID_conflict__memcpy(param_1,local_44,0x40);
  param_1[0x1c] = 0x2000;
  pvVar1 = FUN_1000fc25(param_1,param_1[0x1c]);
  param_1[0x1b] = (int)pvVar1;
  FUN_1000fb1c((int)param_1,0,0,0);
  return;
}


