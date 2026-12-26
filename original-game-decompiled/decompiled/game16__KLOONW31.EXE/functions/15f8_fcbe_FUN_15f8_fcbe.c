
/* ==== FUN_15f8_fcbe @ 15f8:fcbe ==== 
 * signature: undefined __stdcall16far FUN_15f8_fcbe(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 15f8:fcbe-15f8:fe18
 */

void __stdcall16far FUN_15f8_fcbe(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined2 local_12;
  undefined2 local_8;
  undefined4 local_6;
  
  if (2000 < param_1) {
    param_1 = 2000;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_3 + 4);
  if (0 < *(int *)((int)param_3 + 0x10)) {
    *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  }
  *(undefined2 *)((int)param_3 + 0x10) = 0;
  cVar5 = FUN_15f8_f7ca((int)(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(int)param_3,
                        param_3._2_2_);
  if (cVar5 != '\0') {
    uVar10 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar1);
    uVar7 = (undefined2)((ulong)uVar10 >> 0x10);
    uVar10 = *puVar1;
    local_12 = *(int *)((int)*param_2 + 6);
    puVar6 = (undefined4 *)FUN_1018_03bc();
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar6 + 0x16);
    puVar1 = (undefined4 *)*(undefined4 *)((int)uVar4 + 0x2a);
    if (*(int *)((int)*puVar1 + 6) < local_12) {
      local_12 = *(int *)((int)*puVar1 + 6);
    }
    uVar4 = *(undefined4 *)*puVar1;
    *(int *)((int)param_3 + 0x10) = param_1;
    uVar2 = *puVar1;
    iVar8 = (int)uVar2;
    uVar3 = *param_2;
    iVar9 = (int)uVar3;
    uVar10 = *(undefined4 *)*(undefined4 *)((int)uVar10 + 0xe);
    local_6 = CONCAT22((int)((ulong)uVar10 >> 0x10),(int)uVar10 + 8);
    local_8 = 0;
    if (-1 < local_12) {
      do {
        iVar9 = iVar9 + 8;
        iVar8 = iVar8 + 8;
        FUN_1200_0824();
        FUN_1208_011c(local_6,param_1,CONCAT22((int)((ulong)uVar3 >> 0x10),iVar9),
                      CONCAT22((int)((ulong)uVar2 >> 0x10),iVar8));
        local_6 = CONCAT22(local_6._2_2_,(int)local_6 + 8);
        local_8 = local_8 + 1;
      } while (local_8 <= local_12);
    }
    FUN_15f8_fc7e((int)param_3,param_3._2_2_,uVar4);
    FUN_1010_0404();
  }
  return;
}


