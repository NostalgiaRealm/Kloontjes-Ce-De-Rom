
/* ==== FUN_1000ed40 @ 1000ed40 ==== 
 * signature: undefined4 __stdcall FUN_1000ed40(int param_1, int param_2, short * param_3, short * param_4, int param_5)
 * body: 1000ed40-1000eea4
 */

undefined4 FUN_1000ed40(int param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  short sVar1;
  short *psVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  undefined4 local_10;
  short *local_c;
  int local_8;
  undefined2 *local_4;
  
  thunk_FUN_1000e6d0(param_4,param_5,&local_10,(int)param_3,0x100433d0);
  iVar4 = 0;
  psVar5 = (short *)(param_5 + 0xc);
  local_c = (short *)0x0;
  if (0 < (int)param_3) {
    local_c = param_3;
    psVar2 = param_3;
    do {
      iVar4 = iVar4 + *psVar5;
      psVar5 = psVar5 + 1;
      psVar2 = (short *)((int)psVar2 + -1);
    } while (psVar2 != (short *)0x0);
  }
  local_8 = param_1 + iVar4 * 4;
  local_4 = (undefined2 *)(param_2 + iVar4 * 2);
  lVar6 = __ftol();
  sVar1 = (short)lVar6;
  if (0x1fff < sVar1) {
    local_c = param_4 + (int)local_c + 1;
    do {
      if (*local_c < 2) {
        thunk_FUN_1001e8c0(1,0x4010);
      }
      else {
        *local_c = *local_c + -2;
      }
      thunk_FUN_1000e6d0(param_4,param_5,&local_10,(int)param_3,0x100433d0);
      lVar6 = __ftol();
      sVar1 = (short)lVar6;
    } while (0x1fff < sVar1);
    if (0x1fff < sVar1) {
      thunk_FUN_1001e8c0(1,0x4010);
      uVar3 = extraout_var_00;
      goto LAB_1000ee98;
    }
  }
  thunk_FUN_10013f60(local_8,local_4,psVar5,&local_10,1);
  uVar3 = extraout_var;
LAB_1000ee98:
  return CONCAT22(uVar3,sVar1);
}


