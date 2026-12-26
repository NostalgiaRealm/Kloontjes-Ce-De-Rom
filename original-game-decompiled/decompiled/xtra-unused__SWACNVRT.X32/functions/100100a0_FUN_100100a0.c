
/* ==== FUN_100100a0 @ 100100a0 ==== 
 * signature: undefined __stdcall FUN_100100a0(int * param_1, int param_2, short param_3)
 * body: 100100a0-100100f6
 */

void FUN_100100a0(int *param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  short *psVar2;
  
  psVar2 = (short *)(int)param_3;
  uVar1 = thunk_FUN_1000ed40(param_2 + 0x900,param_1[0xc],psVar2,(short *)param_1[9],*param_1);
  *(int *)(param_2 + (int)psVar2 * 4 + 0x140c) = (int)(short)uVar1;
  thunk_FUN_1000f010(param_2,param_1,param_1[*(int *)(param_2 + 0x12a4) + 3],(int)psVar2);
  return;
}


