
/* ==== FUN_00481080 @ 00481080 ==== 
 * signature: undefined __stdcall FUN_00481080(int * param_1, int * param_2)
 * body: 00481080-004810e2
 */

void FUN_00481080(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = FUN_00472fcf(param_2);
  if (sVar2 == 0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x14) == DAT_005349bc) {
      sVar2 = FUN_00472ff1(param_2,CONCAT22((short)((uint)iVar1 >> 0x10),
                                            *(undefined2 *)(iVar1 + 0x12)));
    }
    else {
      sVar2 = FUN_0048100f(param_1,param_2);
    }
    if (sVar2 == 0) {
      if (*(undefined4 **)(*param_1 + 0x22) == (undefined4 *)0x0) {
        FUN_00472fcf(param_2);
      }
      else {
        FUN_00473187(param_2,*(undefined4 **)(*param_1 + 0x22));
      }
    }
  }
  return;
}


