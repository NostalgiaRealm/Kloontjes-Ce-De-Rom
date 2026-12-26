
/* ==== FUN_10e0_01e6 @ 10e0:01e6 ==== 
 * signature: int * __stdcall16far FUN_10e0_01e6(int * param_1, undefined4 param_2)
 * body: 10e0:01e6-10e0:025e;10e0:0260-10e0:0278;10e0:027a-10e0:0282
 */

int * __stdcall16far FUN_10e0_01e6(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = (int)((ulong)param_2 >> 0x10);
  uVar2 = FUN_10e0_0172((int)param_2,iVar8);
  DAT_1628_0fce = *(undefined4 *)(uVar2 * 4 + -0x2040);
  uVar6 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  iVar4 = (int)DAT_1628_0fce;
  iVar1 = *(int *)(iVar4 + 0x1ac);
  iVar3 = *(int *)(iVar4 + 0x1aa) + *(int *)(iVar4 + 0x1ae) + 2;
  iVar5 = 0;
  if (-1 < *(int *)(iVar4 + 0x1b6)) {
    do {
      piVar7 = FUN_1200_05e0(0,(byte *)0x0,(int)param_2,iVar8,0,2,CONCAT22(iVar1,iVar3));
      if (piVar7 != (int *)0x0) {
        *param_1 = iVar3;
        ((int *)param_1)[1] = iVar1;
        return piVar7;
      }
      iVar3 = iVar3 + 8;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)((int)DAT_1628_0fce + 0x1b6));
  }
  return (int *)0x0;
}


