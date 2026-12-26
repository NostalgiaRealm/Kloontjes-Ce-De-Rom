
/* ==== FUN_1610_2d8a @ 1610:2d8a ==== 
 * signature: undefined2 __stdcall16far FUN_1610_2d8a(int param_1, int param_2)
 * body: 1610:2d8a-1610:2ecc
 */

undefined2 __stdcall16far FUN_1610_2d8a(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulong in_EAX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  int local_12;
  int iStack_10;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  char local_4;
  char local_3;
  
  local_4 = '\0';
  if (*(char *)((int)DAT_1628_2592 + 0x7df) == '\0') {
    local_a = *(undefined4 *)0x7962;
    FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_6),
                  (undefined2 *)CONCAT22(unaff_SS,&local_16),param_1,param_2);
    uVar4 = (undefined2)((ulong)local_e >> 0x10);
    iVar3 = (int)local_e;
    if ((*(char *)(iVar3 + 0x5f34) != '\0') &&
       ((*(byte *)(iVar3 + local_6 * 0x18 + 0xfbc) & 0x80) != 0)) {
      local_3 = 0 < *(int *)(iVar3 + local_6 * 2 + 0x532e);
      uVar1 = *(undefined4 *)(iVar3 + local_6 * 4 + 0x5142);
      iStack_10 = (int)((ulong)uVar1 >> 0x10);
      local_12 = (int)uVar1;
      _local_12 = CONCAT22(iStack_10 - local_a._2_2_,local_12 - (uint)local_a);
      do {
        FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_a));
        *(undefined4 *)0x7962 = local_a;
        local_a = CONCAT22(local_a._2_2_ + iStack_10,(uint)local_a + local_12);
        if (local_3 != '\0') {
          FUN_1228_00d4((uint *)CONCAT22(unaff_SS,&local_a),local_6,local_e);
        }
        *(undefined4 *)((int)local_e + local_6 * 4 + 0x5142) = local_a;
        FUN_1168_0876(param_1,param_2);
        uVar2 = FUN_1030_08a0();
        in_EAX = (ulong)uVar2;
        if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') goto LAB_1610_2ec4;
        FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_6),
                      (undefined2 *)CONCAT22(unaff_SS,&local_16),param_1,param_2);
        uVar2 = FUN_1310_099c();
      } while ((char)uVar2 != '\0');
      local_4 = '\x01';
    }
    if (local_4 != '\0') {
      FUN_1610_2c72(local_16,local_6,local_e);
    }
    uVar2 = FUN_1168_0876(param_1,param_2);
    in_EAX = (ulong)uVar2;
  }
LAB_1610_2ec4:
  return (int)CONCAT31((int3)(in_EAX >> 8),local_4);
}


