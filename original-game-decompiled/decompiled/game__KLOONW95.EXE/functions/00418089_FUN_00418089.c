
/* ==== FUN_00418089 @ 00418089 ==== 
 * signature: short __stdcall FUN_00418089(int * param_1, int * param_2, uint param_3)
 * body: 00418089-0041817e
 */

short FUN_00418089(int *param_1,int *param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  uint *local_c;
  short local_6;
  
  local_6 = 0;
  piVar2 = param_1;
  piVar6 = param_2;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar6 = piVar6 + 1;
  }
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  param_2[1] = 0;
  cVar1 = FUN_00414b16(param_2);
  if (cVar1 == '\0') {
    uVar7 = 0xc;
  }
  else {
    uVar7 = 8;
  }
  FUN_004172e1(param_3,uVar7);
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfeef;
  if (*param_2 != 0) {
    piVar2 = FUN_00503027((uint *)*param_1,1);
    *param_2 = (int)piVar2;
    local_6 = DAT_0052b3c4;
    if (DAT_0052b3c4 == 0) {
      *(undefined4 *)(*piVar2 + 0x14) = 0;
      *(undefined4 *)(*(int *)*param_2 + 0x18) = 0;
      *(undefined4 *)(*(int *)*param_2 + 0x1c) = 0;
      *(undefined4 *)(*(int *)*param_2 + 8) = 0;
      *(undefined4 *)(*(int *)*param_2 + 4) = 0;
      *(undefined4 *)(*(int *)*param_2 + 0x10) = 0;
      if (param_3._2_2_ != 0) {
        FUN_004150f0((uint *)*param_2);
        FUN_004f3cbf(param_2,param_3);
      }
      uVar3 = FUN_00414ed3(param_1,&local_c);
      if ((char)uVar3 != '\0') {
        puVar4 = FUN_00503027(local_c,1);
        local_6 = DAT_0052b3c4;
        if (DAT_0052b3c4 == 0) {
          FUN_00414e96(param_2,(int)puVar4);
        }
      }
    }
    else {
      *param_2 = 0;
    }
  }
  return local_6;
}


