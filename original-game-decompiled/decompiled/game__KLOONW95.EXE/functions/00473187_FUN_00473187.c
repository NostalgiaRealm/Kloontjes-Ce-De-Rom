
/* ==== FUN_00473187 @ 00473187 ==== 
 * signature: short __stdcall FUN_00473187(int * param_1, undefined4 * param_2)
 * body: 00473187-00473217
 */

short FUN_00473187(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar3 = FUN_00422619((int *)param_1[1],(int)param_2,0,&local_8);
  if (iVar3 < 0) {
    iVar3 = *(int *)(*(uint *)param_1[2] + 8);
    uVar4 = FUN_004fba73((uint *)param_1[2],iVar3);
    sVar2 = DAT_0052b3c4;
    if ((char)uVar4 != '\0') {
      *(undefined4 *)(*(int *)param_1[2] + 0x14 + iVar3 * 4) = 1;
      sVar2 = FUN_004226d2((uint *)param_1[1],local_8,iVar3,param_2,0);
      if (sVar2 == 0) {
        sVar2 = (**(code **)(*(int *)*param_2 + 0x2c))(param_2,param_1);
      }
    }
  }
  else {
    piVar1 = (int *)(*(int *)param_1[2] + 0x14 + iVar3 * 4);
    *piVar1 = *piVar1 + 1;
    sVar2 = FUN_00472fcf(param_1);
    if (sVar2 == 0) {
      sVar2 = FUN_00473024(param_1,iVar3);
    }
  }
  return sVar2;
}


