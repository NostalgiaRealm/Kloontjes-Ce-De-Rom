
/* ==== FUN_00487e21 @ 00487e21 ==== 
 * signature: short __stdcall FUN_00487e21(int * param_1, int * param_2, char param_3)
 * body: 00487e21-00487ec0
 */

short FUN_00487e21(int *param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  
  *param_1 = 0;
  *param_2 = 0;
  sVar4 = (short)DAT_00534982;
  iVar2 = (int)(short)DAT_00534982;
  if (iVar2 == 0) {
    if (param_3 == '\0') {
      FUN_004816f0(0x19);
    }
  }
  else {
    if (iVar2 == 1) {
      piVar3 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
    }
    else {
      piVar3 = (int *)(*DAT_00534972 + iVar2 * -8 + DAT_0053497a);
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
      FUN_00483075(2,1,param_2);
    }
    if (DAT_00534a02 == 0) {
      FUN_0048262f(param_1);
      if ((uint *)*param_2 != (uint *)0x0) {
        puVar1 = FUN_00503027((uint *)*param_2,1);
        *param_2 = (int)puVar1;
      }
    }
    else {
      sVar4 = -1;
    }
  }
  return sVar4;
}


