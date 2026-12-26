
/* ==== FUN_10f8_0906 @ 10f8:0906 ==== 
 * signature: undefined2 __stdcall16far FUN_10f8_0906(int * param_1, int * param_2, int param_3, int param_4, long param_5, ulong param_6, int param_7, int * param_8, int param_9)
 * body: 10f8:0906-10f8:0968;10f8:096a-10f8:09cc;10f8:09ce-10f8:09d6
 */

undefined2 __stdcall16far
FUN_10f8_0906(int *param_1,int *param_2,int param_3,int param_4,long param_5,ulong param_6,
             int param_7,int *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  
  uVar7 = (undefined2)((ulong)param_8 >> 0x10);
  piVar6 = (int *)param_8;
  iVar1 = piVar6[2];
  iVar2 = *param_8;
  iVar3 = piVar6[3];
  iVar4 = piVar6[1];
  piVar6[2] = *param_8 + param_4;
  piVar6[3] = piVar6[1] + param_3;
  if (((((DAT_1628_0060 & 1) == 0) || (param_9 == 0)) || (param_5 != 0)) ||
     ((param_6 & 0x40000000) == 0)) {
    ADJUSTWINDOWRECTEX(unaff_CS,param_5,0,param_6,piVar6);
  }
  else {
    ADJUSTWINDOWRECT();
  }
  if (param_7 != 0) {
    iVar5 = GETSYSTEMMETRICS();
    piVar6[3] = piVar6[3] - (iVar5 - DAT_1628_111c);
  }
  *param_2 = piVar6[2] - *param_8;
  *param_1 = piVar6[3] - piVar6[1];
  if ((iVar1 - iVar2 == param_4) && (iVar3 - iVar4 == param_3)) {
    return 0;
  }
  return 1;
}


