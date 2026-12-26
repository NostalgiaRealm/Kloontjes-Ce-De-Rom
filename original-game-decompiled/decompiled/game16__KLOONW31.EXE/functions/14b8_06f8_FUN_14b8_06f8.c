
/* ==== FUN_14b8_06f8 @ 14b8:06f8 ==== 
 * signature: int * __stdcall16far FUN_14b8_06f8(int * param_1, int param_2, int param_3, int * param_4)
 * body: 14b8:06f8-14b8:076c;14b8:076e-14b8:07b2
 */

int * __stdcall16far FUN_14b8_06f8(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_6;
  
  local_6 = 0;
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_4;
  iVar1 = *(int *)(iVar3 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar3 + 8) != 0)))) {
    iVar1 = ((int *)param_4)[1];
    piVar2 = (int *)(*param_4 + 0x14);
    do {
      if ((piVar2[1] == 0) && (*piVar2 == param_2)) {
        iVar3 = piVar2[2];
LAB_14b8_078f:
        *param_1 = iVar3;
        param_1[1] = param_3;
        return param_1;
      }
      if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
        iVar3 = piVar2[2];
        param_3 = piVar2[3];
        goto LAB_14b8_078f;
      }
      piVar2 = piVar2 + 4;
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)param_4 + 8));
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}


