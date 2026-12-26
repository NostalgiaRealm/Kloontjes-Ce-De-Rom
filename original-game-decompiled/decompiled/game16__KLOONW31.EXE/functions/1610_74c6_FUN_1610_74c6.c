
/* ==== FUN_1610_74c6 @ 1610:74c6 ==== 
 * signature: int * __stdcall16far FUN_1610_74c6(int * param_1, undefined4 param_2, int * param_3, uint param_4)
 * body: 1610:74c6-1610:75b8
 */

int * __stdcall16far FUN_1610_74c6(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  uint uVar6;
  ulong uVar5;
  undefined4 uVar7;
  undefined2 local_c [2];
  undefined4 local_8;
  int local_4;
  
  uVar6 = (uint)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)FUN_1610_7720((int)param_2,uVar6,(undefined2 *)CONCAT22(unaff_SS,local_c));
  local_8 = *puVar4;
  if ((uVar6 & 0xc0) == 0xc0) {
    iVar1 = param_3[1] + *(int *)((int)(undefined4 *)puVar4 + 2) + 4;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    piVar2 = (int *)param_1;
    if (piVar2[3] < iVar1) {
      OFFSETRECT(unaff_CS,-(iVar1 - piVar2[3]),0,param_3);
    }
    uVar7 = 4;
    uVar5 = 0x7529;
    iVar1 = GETSYSTEMMETRICS();
    local_4 = iVar1 + param_3[1] + local_8._2_2_ + -5;
    if (local_4 < piVar2[1]) {
      uVar5 = (ulong)param_4;
      OFFSETRECT(0x1778,piVar2[1] - local_4,0,param_3);
    }
    iVar1 = GETSYSTEMMETRICS(0x1778,0x1e,uVar5,uVar7);
    local_4 = iVar1 + *param_3 + (int)local_8 + 4;
    if (piVar2[2] < local_4) {
      OFFSETRECT(0x1778,0,piVar2[2] - local_4,param_3);
    }
    iVar1 = (param_3[2] - (int)local_8) + -4;
    if (iVar1 < *param_1) {
      OFFSETRECT(0x1778,0,-(iVar1 - *param_1),param_3);
    }
  }
  return (int *)CONCAT22(param_4,param_3);
}


