
/* ==== FUN_1490_06c2 @ 1490:06c2 ==== 
 * signature: undefined2 __stdcall16far FUN_1490_06c2(int * param_1, int param_2, undefined4 param_3, char param_4)
 * body: 1490:06c2-1490:07a4;1490:07a6-1490:0836
 */

undefined2 __stdcall16far FUN_1490_06c2(int *param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  byte extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  ulong *puVar5;
  undefined4 *puVar6;
  int in_stack_00000016;
  long *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined2 in_stack_0000001e;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  long local_24 [4];
  undefined4 local_12;
  ulong local_e;
  char local_9;
  ulong *local_8;
  undefined4 local_6;
  byte bVar4;
  
  local_6 = (ulong)(uint3)local_6;
  local_9 = '\0';
  uVar8 = (undefined1)unaff_SS;
  uVar10 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1120_0bea(4,(undefined2 *)CONCAT13(uVar10,CONCAT12(uVar8,&local_e)));
  FUN_1120_0bea(0x12,(undefined2 *)CONCAT13(uVar10,CONCAT12(uVar8,local_24)));
  if (param_2 == 4) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    local_6._2_2_ = *param_1;
    local_e = *(ulong *)((int *)param_1 + 1);
    local_9 = (char)((int *)param_1)[3];
  }
  else {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    local_6._2_2_ = *(int *)((int)uVar1 + 0x20);
    if ((1 < local_6._2_2_) && (local_6._2_2_ < 9)) {
      local_e = *(ulong *)0x77f8;
    }
  }
  if ((1 < local_6._2_2_) && (local_6._2_2_ < 9)) {
    puVar5 = FUN_1028_0632(local_6._2_2_,local_e);
    local_6._0_2_ = (undefined2)((ulong)puVar5 >> 0x10);
    local_8 = (ulong *)puVar5;
  }
  FUN_1490_0540(0,local_9,'\0',local_8,CONCAT22(local_6._2_2_,(undefined2)local_6),
                (long *)CONCAT22(unaff_SS,local_24),in_stack_00000016,in_stack_00000018);
  if (*(int *)0x4656 == 0) {
    if (*(int *)((int)in_stack_0000001c + 2) == 0) {
      puVar7 = &local_12;
      uVar9 = uVar8;
      uVar11 = uVar10;
      uVar3 = FUN_1498_0000(DAT_1628_2592);
      puVar6 = FUN_15c8_04d6(uVar3,puVar7,CONCAT11(uVar11,uVar9));
      uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar7 = (undefined4 *)puVar6;
    }
    else {
      puVar6 = FUN_15c8_0354(*in_stack_0000001c,&local_12,unaff_SS);
      uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar7 = (undefined4 *)puVar6;
    }
    *in_stack_0000001c = *puVar7;
    FUN_13e0_0808(0,(long *)0x0,0,0,0x110000,*in_stack_0000001c,1);
    if (*(int *)0x4656 == 0) {
      uVar3 = extraout_DX;
      iVar2 = FUN_1010_0052(*in_stack_0000001c);
      *(undefined1 *)(iVar2 + 0x32) = 0;
      uVar3 = FUN_1490_02dc(param_4,param_3,local_e,(long *)CONCAT22(unaff_SS,local_24),
                            *in_stack_0000001c);
      bVar4 = (byte)((uint)uVar3 >> 8);
      goto LAB_1490_0830;
    }
  }
  FUN_1608_4a7a((long *)CONCAT13(uVar10,CONCAT12(uVar8,local_24)));
  bVar4 = extraout_AH;
LAB_1490_0830:
  return (int)CONCAT31((uint3)bVar4,1);
}


