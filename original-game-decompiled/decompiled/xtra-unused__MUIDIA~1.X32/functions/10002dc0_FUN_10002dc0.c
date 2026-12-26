
/* ==== FUN_10002dc0 @ 10002dc0 ==== 
 * signature: undefined4 __stdcall FUN_10002dc0(undefined4 param_1, int * param_2, int * param_3)
 * body: 10002dc0-10002dff
 */

undefined4 FUN_10002dc0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_10018680(param_2,(int *)&DAT_100206b8);
  if (iVar1 == 0) {
    return 0x80040004;
  }
  if ((param_3[1] == 2) && ((iVar1 = *param_3, iVar1 == 6 || (iVar1 == 7)))) {
    (**(code **)(*(int *)param_3[2] + 0x14))((int *)param_3[2],iVar1);
  }
  return 0;
}


