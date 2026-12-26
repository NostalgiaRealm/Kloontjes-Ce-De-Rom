
/* ==== FUN_13d0_0488 @ 13d0:0488 ==== 
 * signature: long __stdcall16far FUN_13d0_0488(int param_1, undefined2 param_2)
 * body: 13d0:0488-13d0:04b6;13d0:04b8-13d0:04c4;13d0:04c6-13d0:0520;13d0:0522-13d0:0560
 */

long __stdcall16far FUN_13d0_0488(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined4 local_a;
  undefined2 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 10) == 0) {
    if (iVar1 == 0x276) {
      uVar3 = FUN_1528_0614((undefined4 *)&stack0x0008,unaff_SS);
    }
    else {
      if (iVar1 == 0x277) {
        lVar2 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_a),2,CONCAT22(param_2,param_1));
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_1528_06b0(local_a,(undefined4 *)&stack0x0008,unaff_SS);
          lVar2 = FUN_14e0_035c((undefined4 *)(param_1 + 0xc),param_2,lVar2);
          return lVar2;
        }
        return lVar2;
      }
      if (iVar1 == 0x278) {
        lVar2 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_a),2,CONCAT22(param_2,param_1));
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) {
          return lVar2;
        }
        uVar3 = FUN_1528_0736(local_a,(undefined4 *)&stack0x0008,unaff_SS);
      }
      else {
        if (iVar1 != 0x279) goto LAB_13d0_04ae;
        lVar2 = FUN_14e0_092c((uint *)CONCAT22(unaff_SS,&local_a),2,CONCAT22(param_2,param_1));
        local_4 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) {
          return lVar2;
        }
        uVar3 = FUN_1528_0778(local_a,(undefined4 *)&stack0x0008,unaff_SS);
      }
    }
    lVar2 = FUN_11f8_0984((undefined4 *)(param_1 + 0xc),param_2,uVar3);
  }
  else {
LAB_13d0_04ae:
    lVar2 = -0x7ffbf821;
  }
  return lVar2;
}


