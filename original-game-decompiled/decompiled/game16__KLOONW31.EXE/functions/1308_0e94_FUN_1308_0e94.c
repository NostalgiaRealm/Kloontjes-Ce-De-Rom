
/* ==== FUN_1308_0e94 @ 1308:0e94 ==== 
 * signature: undefined __stdcall16far FUN_1308_0e94(int param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 1308:0e94-1308:0fce;1308:0fd0-1308:1048
 */

void __stdcall16far FUN_1308_0e94(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 local_16;
  undefined4 local_e;
  char local_8;
  char cStack_7;
  undefined4 local_6;
  
  uVar12 = (undefined2)((ulong)param_3 >> 0x10);
  local_e = (int *)((ulong)(uint)((undefined2 *)param_3)[1] << 0x10);
  local_16 = (char *)*param_2;
  iVar4 = param_1 / 2;
  piVar10 = (int *)*param_3;
  piVar3 = local_e;
  do {
    local_e._2_2_ = (undefined2)((ulong)piVar3 >> 0x10);
    if (iVar4 < 1) {
      *param_3 = piVar10;
      ((undefined2 *)param_3)[1] = local_e._2_2_;
      *param_2 = local_16;
      return;
    }
    local_6 = (int *)CONCAT22(local_e._2_2_,piVar10);
    if (((iVar4 < 3) || (piVar10[1] != *piVar10)) || (piVar10[2] != *piVar10)) {
      local_e = (int *)CONCAT22(local_e._2_2_,piVar10);
      do {
        piVar2 = (int *)local_e;
        piVar11 = (int *)local_e + 1;
        local_e = (int *)CONCAT22(local_e._2_2_,piVar11);
        iVar4 = iVar4 + -1;
        if (iVar4 < 1) break;
      } while (((iVar4 < 3) || (piVar2[2] != *local_e)) || (piVar2[3] != *local_e));
      iVar5 = (int)piVar11 - (int)piVar10 >> 1;
      local_e = local_6;
      if (0 < iVar5) {
        pcVar8 = (char *)local_16;
        do {
          iVar7 = iVar5;
          if (0x7f < iVar5) {
            iVar7 = 0x7f;
          }
          pcVar9 = pcVar8 + 1;
          *pcVar8 = (char)iVar7 + -1;
          if (0 < iVar7) {
            uVar13 = (undefined2)((ulong)local_e >> 0x10);
            iVar6 = iVar7;
            piVar10 = (int *)local_e;
            do {
              piVar11 = piVar10 + 1;
              iVar1 = *piVar10;
              pcVar8 = pcVar9 + 1;
              *pcVar9 = (char)((uint)iVar1 >> 8);
              local_8 = (char)iVar1;
              pcVar9 = pcVar9 + 2;
              *pcVar8 = local_8;
              iVar6 = iVar6 + -1;
              piVar10 = piVar11;
            } while (iVar6 != 0);
            local_e = (int *)CONCAT22(uVar13,piVar11);
            local_16 = (char *)((ulong)local_16._2_2_ << 0x10);
          }
          iVar5 = iVar5 - iVar7;
          pcVar8 = pcVar9;
        } while (0 < iVar5);
        local_16 = (char *)CONCAT22(local_16._2_2_,pcVar9);
      }
      if (2 < iVar4) {
        local_6 = (int *)((ulong)local_e & 0xffff);
        piVar10 = (int *)local_e;
        piVar3 = local_e;
        goto LAB_1308_0fa0;
      }
    }
    else {
LAB_1308_0fa0:
      local_e = piVar3;
      iVar5 = *piVar10;
      iVar4 = iVar4 + -3;
      for (piVar10 = piVar10 + 3; (0 < iVar4 && (*piVar10 == iVar5)); piVar10 = piVar10 + 1) {
        iVar4 = iVar4 + -1;
      }
      local_e = (int *)CONCAT22(local_e._2_2_,piVar10);
      iVar7 = (int)piVar10 - (int)(int *)local_6 >> 1;
      if (0 < iVar7) {
        pcVar8 = (char *)local_16;
        do {
          iVar6 = iVar7;
          if (0x7f < iVar7) {
            iVar6 = 0x7f;
          }
          *pcVar8 = -((char)iVar6 + -1);
          cStack_7 = (char)((uint)iVar5 >> 8);
          pcVar9 = pcVar8 + 2;
          pcVar8[1] = cStack_7;
          local_8 = (char)iVar5;
          pcVar8 = pcVar8 + 3;
          *pcVar9 = local_8;
          iVar7 = iVar7 - iVar6;
        } while (0 < iVar7);
        local_16 = (char *)CONCAT22(local_16._2_2_,pcVar8);
      }
    }
    piVar10 = (int *)local_e;
    piVar3 = local_e;
  } while( true );
}


