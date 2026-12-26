
/* ==== FUN_1240_01e8 @ 1240:01e8 ==== 
 * signature: long __stdcall16far FUN_1240_01e8(long * param_1, long * param_2)
 * body: 1240:01e8-1240:0318;1240:031a-1240:032d
 */

long __stdcall16far FUN_1240_01e8(long *param_1,long *param_2)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  uint local_1c;
  byte *local_1a;
  long local_16;
  undefined4 local_12;
  byte *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = 1;
  if ((*param_2 == 1) && (*param_1 == 1)) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)((long *)param_2)[1]);
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)((long *)param_1)[1]);
    local_1a = (byte *)**(undefined4 **)((long *)param_2 + 1);
    local_e = (byte *)**(undefined4 **)((long *)param_1 + 1);
    uVar6 = FUN_1068_03d0(((long *)param_2)[1]);
    local_6 = CONCAT22((int)((ulong)uVar6 >> 0x10) - (uint)((int)uVar6 == 0),(int)uVar6 + -1);
    local_a = 0;
    local_16 = 0;
    uVar6 = FUN_1068_03d0(((long *)param_1)[1]);
    uVar3 = (int)uVar6 - 1;
    iVar4 = (int)((ulong)uVar6 >> 0x10) - (uint)((int)uVar6 == 0);
    local_12 = CONCAT22(iVar4,uVar3);
    if ((local_6._2_2_ <= iVar4) && ((local_6._2_2_ < iVar4 || ((uint)local_6 <= uVar3)))) {
      pbVar1 = (byte *)local_1a;
      pbVar5 = (byte *)local_e;
      do {
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        bVar2 = FUN_1088_01ea((int)local_6,uVar7,(int)local_6,uVar7,
                              (byte *)CONCAT22((int)((ulong)local_e >> 0x10),pbVar5),
                              (byte *)CONCAT22((int)((ulong)local_1a >> 0x10),pbVar1));
        if ((int)CONCAT31(extraout_var,bVar2) == 0) goto LAB_1240_02f7;
        FUN_10e8_03c2((uint *)CONCAT22(unaff_SS,&local_1c),
                      (byte *)CONCAT22((int)((ulong)local_e >> 0x10),pbVar5));
        pbVar5 = pbVar5 + local_1c;
        local_16 = local_16 + 1;
        local_a = CONCAT22(local_a._2_2_ + ((int)local_1c >> 0xf) +
                           (uint)CARRY2((uint)local_a,local_1c),(uint)local_a + local_1c);
      } while (local_a + local_6 <= local_12);
    }
    local_16 = -1;
LAB_1240_02f7:
    FUN_1010_0404();
    FUN_1010_0404();
  }
  else {
    local_16 = -1;
  }
  return local_16;
}


