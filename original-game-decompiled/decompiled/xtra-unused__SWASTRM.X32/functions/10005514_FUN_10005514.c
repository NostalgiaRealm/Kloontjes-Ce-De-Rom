
/* ==== FUN_10005514 @ 10005514 ==== 
 * signature: LPSTR __stdcall FUN_10005514(int * param_1, int param_2, LPSTR param_3, short param_4)
 * body: 10005514-10005563
 */

LPSTR FUN_10005514(int *param_1,int param_2,LPSTR param_3,short param_4)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x14))(param_1,DAT_1000f7d4,&local_8);
  LoadStringA(DAT_1000f7d4,param_2 + 10000,param_3,(int)param_4);
  (**(code **)(iVar1 + 0x18))(param_1,DAT_1000f7d4,local_8);
  return param_3;
}


