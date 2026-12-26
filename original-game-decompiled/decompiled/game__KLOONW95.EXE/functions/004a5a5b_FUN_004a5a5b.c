
/* ==== FUN_004a5a5b @ 004a5a5b ==== 
 * signature: uint __stdcall FUN_004a5a5b(int param_1, uint * param_2, short * param_3, short * param_4, short param_5)
 * body: 004a5a5b-004a5bd5
 */

uint FUN_004a5a5b(int param_1,uint *param_2,short *param_3,short *param_4,short param_5)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined2 *puVar5;
  short *psVar6;
  undefined4 unaff_EBP;
  short *psVar7;
  short *psVar8;
  int local_18;
  int local_14;
  short local_10;
  short sStack_e;
  short local_a;
  short sStack_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_8 = param_5 / 2;
  iVar2 = FUN_0045918d((int *)param_2,0);
  piVar3 = (int *)FUN_004591b0((int *)param_2,0);
  local_18 = *piVar3;
  local_14 = FUN_004a553c(param_1,&local_18);
  local_a = 0;
  if (((uint)(iVar2 - local_14) < 0x11d4) &&
     (FUN_00458f32(param_2,0,iVar2 + 0x11d4), DAT_0052b3c4 != 0)) {
    uVar4 = CONCAT22(extraout_var,0xff94);
  }
  else {
    iVar2 = FUN_004591b0((int *)param_2,0);
    local_6 = 2;
    puVar5 = (undefined2 *)(local_14 + iVar2);
    psVar1 = puVar5 + 1;
    while (psVar8 = param_4, sStack_8 != 0) {
      while( true ) {
        if (*psVar8 != *param_3) break;
        sStack_8 = sStack_8 + -1;
        param_3 = param_3 + 1;
        psVar8 = psVar8 + 1;
        if (sStack_8 == 0) goto LAB_004a5b96;
      }
      local_10 = (short)psVar8;
      local_a = local_a + (local_10 - (short)param_4);
      psVar6 = psVar1 + 2;
      do {
        psVar7 = psVar8;
        psVar8 = psVar7 + 1;
        if (*psVar7 == *param_3) goto LAB_004a5b59;
        *psVar6 = *param_3;
        param_3 = param_3 + 1;
        psVar6 = psVar6 + 1;
        sStack_8 = sStack_8 + -1;
      } while (sStack_8 != 0);
      psVar8 = psVar7 + 2;
LAB_004a5b59:
      param_4 = psVar8 + -1;
      sStack_e = (short)param_4 - local_10;
      local_6 = local_6 + 4 + sStack_e;
      FUN_004a559a(param_1,psVar1,sStack_e);
      FUN_004a559a(param_1,psVar1 + 1,local_a);
      local_a = local_a + sStack_e;
      psVar1 = psVar6;
    }
LAB_004a5b96:
    FUN_004a559a(param_1,puVar5,local_6);
    local_18 = local_6 + local_14;
    FUN_004a5577(param_1,&local_14,local_18);
    piVar3 = (int *)FUN_004591b0((int *)param_2,0);
    *piVar3 = local_14;
    uVar4 = (uint)piVar3 & 0xffff0000;
  }
  return uVar4;
}


