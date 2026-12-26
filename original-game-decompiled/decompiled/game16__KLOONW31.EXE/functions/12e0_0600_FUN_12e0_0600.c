
/* ==== FUN_12e0_0600 @ 12e0:0600 ==== 
 * signature: undefined __stdcall16far FUN_12e0_0600(long param_1, long param_2, int * param_3)
 * body: 12e0:0600-12e0:06a6;12e0:06a8-12e0:06e2;12e0:06e4-12e0:07a8
 */

void __stdcall16far FUN_12e0_0600(long param_1,long param_2,int *param_3)

{
  ulong *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_10;
  int local_e;
  char local_b;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  local_e = FUN_15f8_b3ac((int)*(undefined4 *)param_3,(int)((ulong)*(undefined4 *)param_3 >> 0x10));
  if (local_e < 1) {
    return;
  }
  local_a = FUN_1010_0052(*(undefined4 *)param_3);
  uVar3 = DAT_1628_1dcc;
  puVar1 = (ulong *)*(undefined2 *)(local_a + 0x10);
  local_10 = *(undefined2 *)(local_a + 0x12);
  local_1a = (undefined4 *)CONCAT22(DAT_1628_1dcc,(undefined4 *)0x4660);
  if (((*(int *)((int)*(undefined4 *)0x4660 + 0x5f0e) == *param_3) &&
      (*(int *)((int)*local_1a + 0x5f10) == ((int *)param_3)[1])) &&
     (*(char *)((int)*local_1a + 0x5f12) != '\0')) {
    local_b = '\0';
  }
  else {
    local_b = '\x01';
  }
  if ((local_b != '\0') && (param_1 == param_2)) {
    FUN_15d0_8fba((uint)*(undefined4 *)param_3,(int)((ulong)*(undefined4 *)param_3 >> 0x10));
    return;
  }
  if (local_b == '\0') goto LAB_12e0_075d;
  uStack_8 = in_DX;
  FUN_15d0_8fba((uint)*(undefined4 *)param_3,(int)((ulong)*(undefined4 *)param_3 >> 0x10));
  iVar4 = (int)*local_1a + 0xfa8;
  local_6 = CONCAT22((int)((ulong)*local_1a >> 0x10),iVar4);
  if (*(char *)(local_a + 0xe) == '\x03') {
    uVar5 = *(undefined4 *)param_3;
    uVar2 = 7;
LAB_12e0_06f4:
    FUN_14d0_04ec((undefined4 *)(local_e * 8 + iVar4 + 0xba0),CONCAT22(uVar2,*(undefined2 *)0x4662),
                  uVar5);
  }
  else if (*(char *)(local_a + 0xe) == '\a') {
    uVar5 = *(undefined4 *)param_3;
    uVar2 = 8;
    goto LAB_12e0_06f4;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
  FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
  if (*(char *)0x4649 != '\0') {
    FUN_1018_011e((uint *)CONCAT22(uStack_8,(uint *)(local_a + 0x1e)));
  }
  FUN_15d0_aba8((ulong *)CONCAT22(local_10,puVar1));
  if (*(char *)0x4649 != '\0') {
    FUN_15d0_951a();
  }
  FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
LAB_12e0_075d:
  FUN_15d0_ac4a((ulong *)CONCAT22(local_10,puVar1),param_1,param_2);
  if (local_b != '\0') {
    *(undefined2 *)((int)*puVar1 + 0x24) = 0;
    *(undefined2 *)((int)*puVar1 + 0x38) = 0;
    FUN_15d0_abec((ulong *)CONCAT22(local_10,puVar1));
    FUN_15d0_ac4a((ulong *)CONCAT22(local_10,puVar1),0,0);
  }
  return;
}


