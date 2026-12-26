
/* ==== FUN_15f8_bcc2 @ 15f8:bcc2 ==== 
 * signature: uint * __stdcall16far FUN_15f8_bcc2(undefined4 param_1)
 * body: 15f8:bcc2-15f8:bde8
 */

uint * __stdcall16far FUN_15f8_bcc2(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_6c [7];
  char local_5e;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_2c [9];
  int local_8;
  uint *local_6;
  
  FUN_1120_0bea(0x40,(undefined2 *)CONCAT22(unaff_SS,local_6c));
  local_5e = '\x02';
  local_58 = param_1;
  local_54 = DAT_1620_7850;
  uStack_50 = DAT_1620_7854;
  local_4c = 0xe;
  local_48 = 0;
  iVar3 = 0x20;
  uVar2 = FUN_1150_0000(0,0,0x18,(undefined2 *)CONCAT22(unaff_SS,local_6c));
  local_6 = FUN_10c8_018a(CONCAT22((int)((ulong)uVar2 >> 0x10) + (uint)(0xffbf < (uint)uVar2),
                                   (uint)uVar2 + 0x40),iVar3);
  if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
    *(undefined4 *)((int)*(undefined4 *)local_6 + 0x12) = 0x4c7;
    uVar1 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(int *)(iVar3 + 0x16) = (int)local_5e;
    *(int *)(iVar3 + 0x18) = (int)local_5e >> 0xf;
    uVar2 = FUN_1150_0000(0,0,1,(undefined2 *)CONCAT22(unaff_SS,local_6c));
    uVar1 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    *(undefined2 *)(iVar3 + 0x1a) = (int)uVar2;
    *(undefined2 *)(iVar3 + 0x1c) = (int)((ulong)uVar2 >> 0x10);
    FUN_1410_00b8(*(undefined4 *)((int)*(undefined4 *)local_6 + 8),local_6,local_2c,unaff_SS);
    FUN_1150_0000(0,(undefined4 *)CONCAT22(unaff_SS,local_2c),2,
                  (undefined2 *)CONCAT22(unaff_SS,local_6c));
    FUN_1150_0000(0,(undefined4 *)CONCAT22(unaff_SS,local_2c),4,
                  (undefined2 *)CONCAT22(unaff_SS,local_6c));
    FUN_11d0_01fc((undefined4 *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    if (local_8 == 0) {
      return local_6;
    }
  }
  if (local_6 != (uint *)0x0) {
    FUN_1058_0774((long *)local_6);
    local_6 = (uint *)0x0;
  }
  return local_6;
}


