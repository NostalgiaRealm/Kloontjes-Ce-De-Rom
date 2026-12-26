
/* ==== FUN_100165f0 @ 100165f0 ==== 
 * signature: undefined4 __stdcall FUN_100165f0(int param_1, int param_2, int param_3, short * param_4, int param_5)
 * body: 100165f0-10016754
 */

undefined4 FUN_100165f0(int param_1,int param_2,int param_3,short *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  short *psVar5;
  longlong lVar6;
  int local_10;
  undefined4 local_c;
  undefined2 *local_8;
  int local_4;
  
  FUN_1000beb0(param_4,param_5,&local_c,param_3,0x10065a70);
  iVar4 = 0;
  psVar5 = (short *)(param_5 + 0xc);
  local_10 = 0;
  if (0 < param_3) {
    local_10 = param_3;
    iVar2 = param_3;
    do {
      iVar4 = iVar4 + *psVar5;
      psVar5 = psVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_4 = param_1 + iVar4 * 4;
  local_8 = (undefined2 *)(param_2 + iVar4 * 2);
  lVar6 = __ftol();
  sVar1 = (short)lVar6;
  if (0x1fff < sVar1) {
    do {
      sVar1 = param_4[local_10 + 1];
      if (sVar1 < 2) {
        FUN_10004db0(1,0x4010);
      }
      else {
        param_4[local_10 + 1] = sVar1 + -2;
      }
      FUN_1000beb0(param_4,param_5,&local_c,param_3,0x10065a70);
      lVar6 = __ftol();
      sVar1 = (short)lVar6;
    } while (0x1fff < sVar1);
    if (0x1fff < sVar1) {
      FUN_10004db0(1,0x4010);
      uVar3 = extraout_var_00;
      goto LAB_10016748;
    }
  }
  FUN_10005bd0(local_4,local_8,psVar5,&local_c,1);
  uVar3 = extraout_var;
LAB_10016748:
  return CONCAT22(uVar3,sVar1);
}


