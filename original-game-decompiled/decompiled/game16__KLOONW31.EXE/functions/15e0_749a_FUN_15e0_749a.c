
/* ==== FUN_15e0_749a @ 15e0:749a ==== 
 * signature: undefined __stdcall16far FUN_15e0_749a(int param_1, undefined2 param_2, undefined2 * param_3)
 * body: 15e0:749a-15e0:7603
 */

void __stdcall16far FUN_15e0_749a(int param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  undefined2 unaff_SS;
  long local_34 [6];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_12;
  long local_e;
  long *local_8;
  long local_6;
  
  local_18._2_2_ = (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_18._2_2_ = local_18._2_2_ + -1;
  local_18._0_2_ = (int)*(undefined4 *)(param_1 + 2);
  puVar1 = (undefined4 *)
           FUN_1498_0656((undefined2 *)&local_6,CONCAT22(local_18._2_2_,(int)local_18));
  local_1c = *puVar1;
  iVar4 = *(int *)((int)puVar1 + 2);
  do {
    if (iVar4 == 0) {
      return;
    }
    local_18._0_2_ = (int)local_1c;
    if (*(int *)(param_1 + 6) <= (int)local_18) {
      if (*(int *)(param_1 + 6) != (int)local_18) {
        return;
      }
      local_18._2_2_ = (int)((ulong)local_1c >> 0x10);
      if (*(int *)(param_1 + 8) < local_18._2_2_) {
        return;
      }
    }
    local_18 = local_1c;
    if (((*(char *)(param_1 + 0x12) == '\0') ||
        (*(char *)((int)local_18 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0')) ||
       (*(char *)(param_1 + 0x13) != '\0')) {
      plVar2 = (long *)FUN_1010_0052(local_1c);
      local_12 = (long *)CONCAT22(iVar4,(long *)local_12);
      if (((*(char *)((int)plVar2 + 0xe) != '\0') && ((*(byte *)(plVar2 + 3) & 0x80) != 0)) &&
         (local_e = plVar2[1], 0 < local_e)) {
        *(byte *)(plVar2 + 3) = *(byte *)(plVar2 + 3) & 0x7f;
        plVar2[1] = 0;
        local_14 = FUN_15c8_f020(local_e,param_3);
        FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_34),0xd,
                      (long *)CONCAT22((int)((ulong)local_12 >> 0x10),plVar2));
        plVar5 = local_34;
        local_8 = plVar5;
        local_12 = (long *)CONCAT22(local_12._2_2_,plVar2);
        while( true ) {
          local_6 = *plVar5;
          if (local_6 == 0) break;
          FUN_1488_0de0(local_e,local_6,(undefined2 *)param_3,param_3._2_2_);
          plVar5 = plVar5 + 1;
        }
        uVar3 = FUN_15e0_7046((long *)local_12,(int)((ulong)local_12 >> 0x10));
        if ((char)uVar3 != '\0') {
          FUN_1488_0de0(local_e,0x5448554d,(undefined2 *)param_3,param_3._2_2_);
        }
      }
    }
    puVar1 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_6,local_18);
    local_1c = *puVar1;
    iVar4 = *(int *)((int)puVar1 + 2);
  } while( true );
}


