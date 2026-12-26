
/* ==== FUN_1610_6d9e @ 1610:6d9e ==== 
 * signature: undefined __stdcall16far FUN_1610_6d9e(undefined4 param_1)
 * body: 1610:6d9e-1610:6e14
 */

void __stdcall16far FUN_1610_6d9e(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = FUN_10f8_0242((undefined2 *)&local_e,CONCAT22(DAT_1628_1162,unaff_SS));
  if (iVar1 != 0) {
    local_a = 0;
    CLIENTTOSCREEN();
    if (DAT_1628_1168 == 0) {
      param_1 = 0;
    }
    local_6 = CONCAT22((int)param_1,param_1._2_2_);
    FUN_1610_6cbc((int *)&local_6,unaff_SS);
    FUN_1278_1642('\0',local_6,local_e);
    FUN_1280_02c2((int)local_6 - local_a._2_2_,local_6._2_2_ - (int)local_a);
  }
  return;
}


