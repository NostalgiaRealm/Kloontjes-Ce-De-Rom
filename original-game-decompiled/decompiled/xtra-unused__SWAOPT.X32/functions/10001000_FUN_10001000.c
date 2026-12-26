
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: LPSTR __stdcall FUN_10001000(int * param_1, int param_2, LPSTR param_3, short param_4)
 * body: 10001000-1000104f
 */

LPSTR FUN_10001000(int *param_1,int param_2,LPSTR param_3,short param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x14))(param_1,DAT_100180d8,&local_8);
  LoadStringA(DAT_100180d8,param_2 + 10000,param_3,(int)param_4);
  (**(code **)(iVar1 + 0x18))(param_1,DAT_100180d8,local_8);
  return param_3;
}


