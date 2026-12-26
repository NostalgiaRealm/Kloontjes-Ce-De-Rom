
/* ==== FUN_1400_03fc @ 1400:03fc ==== 
 * signature: undefined __stdcall16far FUN_1400_03fc(int param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 1400:03fc-1400:04f2
 */

void __stdcall16far
FUN_1400_03fc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
    local_6._2_2_ = (int)((ulong)param_3 >> 0x10);
    local_6._2_2_ = local_6._2_2_ + -1;
    local_6._0_2_ = (int)param_3;
    puVar3 = (undefined4 *)
             FUN_1498_0656((undefined2 *)&local_a,CONCAT22(local_6._2_2_,(int)local_6));
    local_12 = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
    while (iVar1 != 0) {
      local_6._0_2_ = (int)local_12;
      if (param_1 <= (int)local_6) {
        if ((int)local_6 != param_1) {
          return;
        }
        local_6._2_2_ = (int)((ulong)local_12 >> 0x10);
        if (param_2 < local_6._2_2_) {
          return;
        }
      }
      local_6 = local_12;
      FUN_1400_0346(local_12);
      puVar3 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_a,local_6);
      local_12 = *puVar3;
      iVar1 = *(int *)((int)puVar3 + 2);
    }
  }
  else {
    local_6 = 1;
    local_a = FUN_1500_008a((undefined4 *)CONCAT22(param_5,param_4));
    if ((-1 < local_a) && (((int)((ulong)local_a >> 0x10) != 0 || ((int)local_a != 0)))) {
      while (uVar2 = FUN_1500_0058((undefined4 *)CONCAT22(unaff_SS,&local_16),local_6,
                                   (undefined4 *)CONCAT22(param_5,param_4)), (char)uVar2 != '\0') {
        puVar3 = FUN_1520_0216(&local_e,local_16);
        local_12 = *puVar3;
        FUN_1400_0346(local_12);
        local_6 = local_6 + 1;
        if (local_a < local_6) {
          return;
        }
      }
    }
  }
  return;
}


