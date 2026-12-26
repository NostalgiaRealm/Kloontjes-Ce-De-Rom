
/* ==== FUN_1358_0226 @ 1358:0226 ==== 
 * signature: undefined __stdcall16far FUN_1358_0226(undefined4 param_1, int * param_2, byte param_3)
 * body: 1358:0226-1358:03c4;1358:03c6-1358:0494
 */

void __stdcall16far FUN_1358_0226(long param_1,int *param_2,byte param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0xc) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0xc) != 0x496) || (*(int *)(iVar3 + 0xe) != 0x1358)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0xc)
      ;
      (*(code *)*puVar1)();
      return;
    }
  }
  if (((int *)param_2)[2] <= *param_2) {
    return;
  }
  if (((int *)param_2)[3] <= ((int *)param_2)[1]) {
    return;
  }
  iVar3 = ((int *)param_2)[3] - ((int *)param_2)[1];
  if ((iVar3 < param_1._2_2_) || (param_1 < 0x10000)) {
    param_1 = CONCAT22(iVar3,(int)param_1);
  }
  if ((((int *)param_2)[2] - *param_2 < (int)param_1) || ((int)param_1 < 1)) {
    param_1 = CONCAT22(param_1._2_2_,((int *)param_2)[2] - *param_2);
  }
  local_a = param_1;
  if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) < 0) {
LAB_1358_02f5:
    if (param_3 != 0) goto LAB_1358_0414;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_1358_02f5;
  }
  local_12 = *(undefined4 *)param_2;
  local_e._2_2_ = (int)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
  local_e._0_2_ = (int)*(undefined4 *)((int *)param_2 + 2);
  local_e = CONCAT22(local_e._2_2_ + -1,(int)local_e + -1);
  if ((*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) &&
     (FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_12)),
     *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xc) != 0)) {
    FUN_1360_0876((int *)CONCAT22(unaff_SS,&param_1),(int *)((int)&param_1 + 2),unaff_SS);
  }
  if ((local_e._2_2_ - local_12._2_2_ < param_1._2_2_) || (param_1._2_2_ < 1)) {
    param_1 = CONCAT22(local_e._2_2_ - local_12._2_2_,(int)param_1);
  }
  if (((int)local_e - (int)local_12 < (int)param_1) || ((int)param_1 < 1)) {
    param_1 = CONCAT22(param_1._2_2_,(int)local_e - (int)local_12);
  }
  FUN_1070_0568(0,param_3,(int)local_12,local_12._2_2_,(int)local_e,local_e._2_2_);
  if (param_3 == 0) {
    FUN_1358_0096(local_a,param_1,param_2,local_12,local_e);
  }
  else {
    if (param_3 == 1) {
      local_4 = 0;
    }
    else if (param_3 == 2) {
      local_4 = 1;
    }
    else if (param_3 == 3) {
      local_4 = 0xffff;
    }
    else if (param_3 == 4) {
      local_4 = 2;
    }
    FUN_1358_0000();
  }
  if (*(int *)&DAT_1628_11cc != 0) {
    FUN_1178_0332(0,*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38));
  }
LAB_1358_0414:
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
    FUN_1308_0bd4((uint)param_3);
    if ((*(int *)0xfab8 != local_a._2_2_) || (*(int *)0xfab6 != (int)local_a)) {
      FUN_1308_0630(4);
      FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&local_a),4);
      FUN_1308_06c6();
      *(long *)0xfab6 = local_a;
    }
    FUN_1308_080a(param_2);
  }
  return;
}


