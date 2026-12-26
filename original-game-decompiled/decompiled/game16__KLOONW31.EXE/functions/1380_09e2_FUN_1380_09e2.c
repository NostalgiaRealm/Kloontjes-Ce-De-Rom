
/* ==== FUN_1380_09e2 @ 1380:09e2 ==== 
 * signature: undefined __stdcall16far FUN_1380_09e2(int param_1, int param_2, int * param_3)
 * body: 1380:09e2-1380:0aba;1380:0abc-1380:0bcb
 */

void __stdcall16far FUN_1380_09e2(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint *puVar7;
  undefined1 local_1a [4];
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar7 = (uint *)&UINT_1628_1628;
  local_8 = ((int *)param_3)[3] - ((int *)param_3)[1];
  local_a = ((int *)param_3)[2] - *param_3;
  if (param_2 == 0) {
    piVar1 = *(int **)*(undefined4 *)&DAT_1628_2aa0;
    local_12 = *(undefined4 *)(*piVar1 + 2);
    local_e = *(undefined4 *)(*piVar1 + 6);
    iVar2 = GETSYSTEMMETRICS();
    iVar3 = GETSYSTEMMETRICS(0x1778,0x21);
    local_12._0_2_ = (int)local_12 + iVar2 + iVar3;
    iVar2 = GETSYSTEMMETRICS(0x1778,0x21);
    local_e._0_2_ = (int)local_e - (iVar2 + -1);
    iVar2 = GETSYSTEMMETRICS();
    local_e._2_2_ = local_e._2_2_ + iVar2 * -2;
    if ((int)local_e < ((int *)param_3)[2]) {
      *param_3 = *param_3 + ((int)local_e - ((int *)param_3)[2]);
      ((int *)param_3)[2] = (int)local_e;
      if (*param_3 < (int)local_12) {
        *param_3 = (int)local_12;
      }
    }
    if (local_e._2_2_ < ((int *)param_3)[3]) {
      ((int *)param_3)[1] = ((int *)param_3)[1] + (local_e._2_2_ - ((int *)param_3)[3]);
      ((int *)param_3)[3] = local_e._2_2_;
      if (((int *)param_3)[1] < local_12._2_2_) {
        ((int *)param_3)[1] = local_12._2_2_;
      }
    }
    if (*param_3 < (int)local_12) {
      *param_3 = (int)local_12;
      ((int *)param_3)[2] = (int)local_12 + local_a;
      if ((int)local_e < (int)local_12 + local_a) {
        ((int *)param_3)[2] = (int)local_e;
      }
    }
    if (((int *)param_3)[1] < local_12._2_2_) {
      ((int *)param_3)[1] = local_12._2_2_;
      ((int *)param_3)[3] = local_12._2_2_ + local_8;
      if (local_e._2_2_ < local_12._2_2_ + local_8) {
        ((int *)param_3)[3] = local_e._2_2_;
      }
    }
  }
  else {
    uVar6 = *(undefined2 *)&DAT_1628_2bf6;
    GETCLIENTRECT(unaff_CS,local_1a,unaff_SS);
    uVar5 = *(undefined2 *)&DAT_1628_2bf6;
    CLIENTTOSCREEN(0x1778,local_1a,unaff_SS);
    uVar4 = *(undefined2 *)&DAT_1628_2bf6;
    CLIENTTOSCREEN(0x1778,&local_16,unaff_SS);
    local_4 = GETSYSTEMMETRICS(0x1778,0,uVar4,uVar5,uVar6,puVar7);
    local_6 = GETSYSTEMMETRICS(0x1778,1);
    if (local_14 < ((int *)param_3)[2]) {
      FUN_1018_00f6(local_14 - ((int *)param_3)[2],0,param_3);
    }
    if (local_16 < ((int *)param_3)[3]) {
      FUN_1018_00f6(0,local_16 - ((int *)param_3)[3],param_3);
    }
    if (local_6 < ((int *)param_3)[2]) {
      FUN_1018_00f6(local_6 - ((int *)param_3)[2],0,param_3);
    }
    if (local_4 < ((int *)param_3)[3]) {
      FUN_1018_00f6(0,local_4 - ((int *)param_3)[3],param_3);
    }
  }
  if (param_1 == 0) {
    ((int *)param_3)[3] = ((int *)param_3)[1] + local_8;
    ((int *)param_3)[2] = *param_3 + local_a;
  }
  return;
}


