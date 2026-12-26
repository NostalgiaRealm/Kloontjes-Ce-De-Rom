
/* ==== FUN_15d0_9c82 @ 15d0:9c82 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9c82(int * param_1)
 * body: 15d0:9c82-15d0:9d48
 */

void __stdcall16far FUN_15d0_9c82(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_e;
  undefined4 local_a;
  int *local_6;
  
  local_e = DAT_1620_1906;
  local_a = DAT_1620_190a;
  if (*(char *)0x784e != '\0') {
    local_6 = (int *)FUN_11b8_0c9c();
    if (local_6 != (int *)0x0) {
      local_e = *(undefined4 *)(*local_6 + 0x22);
      local_a = *(undefined4 *)(*local_6 + 0x26);
    }
  }
  piVar4 = (int *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  bVar1 = FUN_1048_07ce(piVar4,uVar5,(int *)CONCAT22(unaff_SS,&local_e));
  if (!bVar1) {
    iVar2 = piVar4[3] - piVar4[1];
    if (iVar2 <= local_a._2_2_ - local_e._2_2_) {
      iVar3 = ((local_a._2_2_ - local_e._2_2_) - iVar2) / 2 + local_e._2_2_;
      piVar4[1] = iVar3;
      piVar4[3] = iVar3 + iVar2;
    }
    iVar2 = piVar4[2] - *param_1;
    if (iVar2 <= (int)local_a - (int)local_e) {
      local_e._0_2_ = (((int)local_a - (int)local_e) - iVar2) / 2 + (int)local_e;
      *param_1 = (int)local_e;
      piVar4[2] = (int)local_e + iVar2;
    }
  }
  return;
}


