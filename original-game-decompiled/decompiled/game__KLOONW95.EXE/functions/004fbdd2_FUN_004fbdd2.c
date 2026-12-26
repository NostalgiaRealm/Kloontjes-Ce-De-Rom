
/* ==== FUN_004fbdd2 @ 004fbdd2 ==== 
 * signature: undefined4 __stdcall FUN_004fbdd2(int param_1, LPRECT param_2, int param_3, uint param_4, DWORD param_5, short param_6, short param_7, int * param_8, int * param_9)
 * body: 004fbdd2-004fbe98
 */

undefined4
FUN_004fbdd2(int param_1,LPRECT param_2,int param_3,uint param_4,DWORD param_5,short param_6,
            short param_7,int *param_8,int *param_9)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar1 = param_2->left;
  LVar2 = param_2->right;
  iVar3 = param_2->top;
  LVar4 = param_2->bottom;
  param_2->right = param_6 + iVar1;
  param_2->bottom = param_7 + iVar3;
  if ((((((byte)DAT_005270fc & 1) == 0) || (param_1 == 0)) || (param_5 != 0)) ||
     ((param_4 & 0x40000000) == 0)) {
    AdjustWindowRectEx(param_2,param_4,0,param_5);
  }
  else {
    param_4 = param_4 | 0xd0000;
    AdjustWindowRect(param_2,param_4,0);
  }
  iVar5 = DAT_0052b210;
  if (param_3 != 0) {
    iVar6 = GetSystemMetrics(4);
    param_2->bottom = param_2->bottom + (iVar5 - iVar6);
  }
  *param_8 = (int)(short)((short)param_2->right - (short)param_2->left);
  *param_9 = (int)(short)((short)param_2->bottom - (short)param_2->top);
  if ((param_6 != (short)((short)LVar2 - (short)iVar1)) ||
     (uVar7 = 0, param_7 != (short)((short)LVar4 - (short)iVar3))) {
    uVar7 = 1;
  }
  return uVar7;
}


