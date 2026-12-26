
/* ==== FUN_10f0_0470 @ 10f0:0470 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0470(undefined4 * param_1, undefined4 param_2)
 * body: 10f0:0470-10f0:04ed
 */

void __stdcall16far FUN_10f0_0470(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_12;
  int local_10 [4];
  undefined2 local_8;
  int local_6;
  int local_4;
  
  FUN_1010_0600((int *)CONCAT22(unaff_SS,&local_12),param_1);
  local_4 = local_12;
  local_6 = local_10[0];
  SCREENTOCLIENT((char *)s_iTime_1628_100d + 3,&local_12,unaff_SS);
  uVar1 = (undefined2)DAT_1628_0f7e;
  if (*(int *)((int)param_2 + 10) != 0) {
    local_8 = DAT_1628_0f7e._2_2_;
    DAT_1628_0f7e = param_2;
    FUN_1360_07bc((int *)CONCAT22(unaff_SS,local_10),(int *)CONCAT22(unaff_SS,&local_12));
    DAT_1628_0f7e._2_2_ = local_8;
  }
  DAT_1628_0f7e._0_2_ = uVar1;
  FUN_1168_0776(CONCAT22(local_12 - local_4,local_10[0] - local_6),param_1);
  return;
}


