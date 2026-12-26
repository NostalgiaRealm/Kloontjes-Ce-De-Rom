
/* ==== FUN_1360_0fde @ 1360:0fde ==== 
 * signature: undefined2 __stdcall16far FUN_1360_0fde(int param_1, int * param_2, int * param_3)
 * body: 1360:0fde-1360:1026;1360:1028-1360:1030
 */

undefined2 __stdcall16far FUN_1360_0fde(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  if (((((*param_3 - *param_2) / param_1 == 0) && ((piVar1[1] - piVar2[1]) / param_1 == 0)) &&
      ((piVar1[2] - piVar2[2]) / param_1 == 0)) && ((piVar1[3] - piVar2[3]) / param_1 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


