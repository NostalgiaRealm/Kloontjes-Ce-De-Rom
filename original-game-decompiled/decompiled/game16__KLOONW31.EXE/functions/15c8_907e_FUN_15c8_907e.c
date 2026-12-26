
/* ==== FUN_15c8_907e @ 15c8:907e ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_907e(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 15c8:907e-15c8:90a4;15c8:90a6-15c8:90d9;15c8:90ec-15c8:90f6;15c8:90f8-15c8:915e;15c8:9160-15c8:9188;15c8:918a-15c8:91f6;15c8:91f8-15c8:9260
 */

undefined4 __stdcall16far
FUN_15c8_907e(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  uint local_18 [2];
  undefined4 local_14;
  uint local_10 [2];
  uint local_c;
  long *local_a;
  undefined4 local_6;
  
  local_6 = 0;
  uVar1 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),param_2);
  if (((char)uVar1 == '\0') ||
     (local_a = (long *)*(long *)((int)param_1 + 0x10), local_a == (long *)0x0)) {
    return 0;
  }
  if (*(int *)(param_3 + 10) != 0) {
switchD_15c8_90d5_caseD_269:
    local_6._0_2_ = 0x7df;
    local_6._2_2_ = -0x7ffc;
    goto LAB_15c8_924a;
  }
  switch(*(undefined2 *)(param_3 + 8)) {
  case 0x264:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ != 0 || (int)local_6 != 0) break;
    lVar4 = FUN_15c8_8dfa((long *)local_a,(int)((ulong)local_a >> 0x10));
    goto LAB_15c8_9120;
  case 0x265:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ != 0 || (int)local_6 != 0) break;
    iVar2 = FUN_15c8_8e4a((long *)local_a,(int)((ulong)local_a >> 0x10),local_10[0] - 1);
    goto LAB_15c8_915c;
  case 0x266:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ != 0 || (int)local_6 != 0) break;
    iVar2 = FUN_15c8_8eb6((long *)local_a,(int)((ulong)local_a >> 0x10),local_10[0]);
    goto LAB_15c8_9186;
  case 0x267:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ == 0 && (int)local_6 == 0) {
      puVar3 = FUN_15c8_8f22(local_a,local_10[0] - 1,(undefined4 *)CONCAT22(unaff_SS,&local_14));
      FUN_15c8_8dd2((undefined4 *)CONCAT22(param_4,(undefined4 *)(param_3 + 0xc)),(int)*puVar3,
                    (int)((ulong)*puVar3 >> 0x10));
    }
    break;
  case 0x268:
    lVar4 = FUN_15c8_8d50(local_18,unaff_SS,2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)lVar4 >> 0x10);
    local_6._0_2_ = (int)lVar4;
    if (local_6._2_2_ != 0 || (int)local_6 != 0) break;
    iVar2 = FUN_15c8_8f8e(local_a,local_18[0],local_18[1]);
LAB_15c8_9186:
    iVar2 = iVar2 + 1;
LAB_15c8_915c:
    lVar4 = (long)iVar2;
LAB_15c8_9120:
    FUN_11f8_0984((undefined4 *)(param_3 + 0xc),param_4,lVar4);
    break;
  default:
    goto switchD_15c8_90d5_caseD_269;
  case 0x26b:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ == 0 && (int)local_6 == 0) {
      FUN_15c8_8fd8(local_10[0],param_1);
    }
    break;
  case 0x26c:
    uVar5 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,local_10),2,CONCAT22(param_4,param_3));
    local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
    local_6._0_2_ = (int)uVar5;
    if (local_6._2_2_ == 0 && (int)local_6 == 0) {
      FUN_15c8_902e(local_10[0],param_1);
    }
  }
LAB_15c8_924a:
  FUN_1040_0814(local_c,param_2);
  return CONCAT22(local_6._2_2_,(int)local_6);
}


