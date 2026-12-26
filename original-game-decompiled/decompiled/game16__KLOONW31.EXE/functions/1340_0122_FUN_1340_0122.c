
/* ==== FUN_1340_0122 @ 1340:0122 ==== 
 * signature: undefined __stdcall16far FUN_1340_0122(undefined4 param_1, int * param_2, byte param_3)
 * body: 1340:0122-1340:0244;1340:0246-1340:02dc
 */

void __stdcall16far FUN_1340_0122(undefined4 param_1,int *param_2,byte param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0x14) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0x14) != 0x2de) || (*(int *)(iVar3 + 0x16) != 0x1340)) {
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0x14);
      (*(code *)*puVar1)();
      return;
    }
  }
  if ((*param_2 < ((int *)param_2)[2]) && (((int *)param_2)[1] < ((int *)param_2)[3])) {
    if (-1 < *(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42)) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      if (((*(int *)(iVar3 + 0x102) != 0) && (*(int *)(iVar3 + 0xe6) == 0)) &&
         (*(int *)(iVar3 + 0xe8) == 0)) {
        local_e = *(undefined4 *)param_2;
        local_a = *(undefined4 *)((int *)param_2 + 2);
        if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
          FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_e));
          FUN_1360_0046((int *)CONCAT22(unaff_SS,(int *)((int)&param_1 + 2)));
        }
        FUN_1070_0568(0,param_3,(int)local_e,(int)((ulong)local_e >> 0x10),(int)local_a,
                      (int)((ulong)local_a >> 0x10));
        if (param_3 == 0) {
          FUN_1340_0000(param_1,(int *)CONCAT22(unaff_SS,&local_e));
        }
        else {
          if (param_3 == 1) {
            uVar4 = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36);
            local_6 = 0;
          }
          else if (param_3 == 2) {
            uVar4 = 0xd;
            local_6 = 1;
          }
          else if (param_3 == 3) {
            uVar4 = 6;
            local_6 = 0xffff;
          }
          else if (param_3 == 4) {
            uVar4 = 0xd;
            local_6 = 2;
          }
          else {
            uVar4 = local_6._2_2_;
          }
          local_6 = CONCAT22(uVar4,(undefined2)local_6);
          if (*(int *)&DAT_1628_11cc != 0) {
            local_6 = CONCAT22(0xd,(undefined2)local_6);
          }
          FUN_1200_0000(param_1,(undefined4 *)CONCAT22(unaff_SS,&local_e),(int)local_6,
                        (int)((ulong)local_6 >> 0x10));
        }
        if (*(int *)&DAT_1628_11cc != 0) {
          FUN_1178_0332(0,*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x38));
        }
      }
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
    if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
       (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
      FUN_1308_0bd4((uint)param_3);
      FUN_1308_086c((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,(uint)(param_3 | 0x60));
    }
  }
  return;
}


