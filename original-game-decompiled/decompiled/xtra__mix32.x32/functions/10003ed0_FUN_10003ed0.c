
/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: int __stdcall FUN_10003ed0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, uint param_4, int * param_5)
 * body: 10003ed0-10003fa8
 */

int FUN_10003ed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5
                )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_408 [258];
  
  iVar3 = 0;
  *param_5 = 0;
  piVar4 = local_408;
  for (iVar2 = 0x102; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar2 = FUN_10003520(*(int **)(param_1[1] + 8),param_2,param_3,param_4,FUN_100034a0,local_408);
  if (iVar2 == 0) {
    if (local_408[0] == 0) {
      iVar2 = -0x7ffbed35;
    }
    else {
      iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_5);
      if ((iVar2 == 0) && (iVar2 = FUN_100037c0(*param_5,0,local_408[0],local_408 + 2), iVar2 == 0))
      goto LAB_10003f79;
    }
  }
  piVar4 = (int *)*param_5;
  iVar3 = iVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    *param_5 = 0;
  }
LAB_10003f79:
  iVar2 = 0;
  if (0 < local_408[0]) {
    piVar4 = local_408 + 2;
    do {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_408[0]);
  }
  return iVar3;
}


