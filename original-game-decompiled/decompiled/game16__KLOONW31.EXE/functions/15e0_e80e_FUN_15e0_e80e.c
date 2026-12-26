
/* ==== FUN_15e0_e80e @ 15e0:e80e ==== 
 * signature: undefined __stdcall16far FUN_15e0_e80e(long param_1)
 * body: 15e0:e80e-15e0:e8d4
 */

void __stdcall16far FUN_15e0_e80e(long param_1)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  undefined4 local_c;
  uint *local_6;
  int local_4;
  
  puVar3 = (uint *)&UINT_1628_1628;
  if (param_1 != 0) {
    local_6 = param_1._2_2_;
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_c));
    if (local_c == param_1) {
      uVar2 = extraout_DX;
      iVar1 = FUN_1028_06f4();
      local_c = CONCAT22(uVar2,iVar1);
    }
    FUN_1608_6fbe((int)param_1,param_1._2_2_);
    iVar1 = *(int *)&DAT_1628_0f82;
    if (iVar1 != 0) {
      local_4 = *(int *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 2) + 0x3a);
      if (local_4 != 0) {
        local_4 = FUN_1060_0864(local_4,iVar1);
        *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 2) + 0x3a) = 0;
        if (local_4 != 0) {
          DELETEOBJECT(0x1060,local_4,puVar3);
        }
      }
    }
    FUN_1250_00f0((int)param_1,param_1._2_2_);
    if ((iVar1 != 0) && (*(int *)&DAT_1628_0f82 == iVar1)) {
      DELETEDC(0x1250,*(undefined2 *)&DAT_1628_0f82);
      *(undefined2 *)&DAT_1628_0f82 = 0;
    }
    FUN_1138_005a((int)param_1,(int)param_1._2_2_);
    FUN_1608_6fbe((int)local_c,(uint *)((ulong)local_c >> 0x10));
  }
  return;
}


