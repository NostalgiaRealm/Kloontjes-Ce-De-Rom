
/* ==== FUN_15e0_81a6 @ 15e0:81a6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_81a6(char param_1, char param_2, char param_3, int * param_4, undefined2 * param_5)
 * body: 15e0:81a6-15e0:827e;15e0:8280-15e0:82de
 */

void __stdcall16far
FUN_15e0_81a6(char param_1,char param_2,char param_3,int *param_4,undefined2 *param_5)

{
  uint *puVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 extraout_DX_00;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int unaff_SS;
  byte local_5e [4];
  undefined4 local_5a;
  undefined4 uStack_56;
  undefined2 local_42;
  int local_24;
  undefined4 local_22;
  uint local_1e;
  undefined2 local_1c;
  undefined4 local_16;
  undefined4 local_12;
  long local_a;
  undefined4 local_6;
  
  local_6 = (uint *)0x0;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_1 != '\0') {
    FUN_1058_0774((long *)*(undefined4 *)((int)DAT_1628_2592 + 0x10));
    uVar2 = extraout_DX;
    puVar1 = FUN_1158_0000(*(long *)((int *)param_4 + 7),4,0x18);
    local_6 = (uint *)CONCAT22(uVar2,puVar1);
    uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar3 = (int)DAT_1628_2592;
    *(undefined2 *)(iVar3 + 0x10) = puVar1;
    *(undefined2 *)(iVar3 + 0x12) = uVar2;
  }
  FUN_15e0_7f74(param_1,param_3,(ulong)local_6,param_4,(undefined2 *)CONCAT22(unaff_SS,local_5e));
  local_1c = extraout_DX_00;
  if ((param_1 != '\0') && (local_1c = extraout_DX_00, param_2 != '\0')) {
    local_5a = *(undefined4 *)((int)DAT_1628_2592 + 0x7a);
    uStack_56 = *(undefined4 *)((int)DAT_1628_2592 + 0x7e);
    local_42 = *(undefined2 *)((int)DAT_1628_2592 + 0x6c);
    local_1c = DAT_1628_2592._2_2_;
  }
  local_24 = FUN_1488_02d8(param_3);
  local_22 = 0x3c;
  local_1e = FUN_1488_0324((int *)CONCAT22(unaff_SS,local_5e));
  if (param_1 == '\0') {
    local_a = *(long *)((int *)param_4 + 5);
  }
  else {
    uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    local_12 = *(undefined4 *)((int)DAT_1628_2592 + 0x5e);
    local_16 = *(undefined4 *)((int)DAT_1628_2592 + 0x44);
    local_a = 0x400;
  }
  iVar3 = FUN_1488_0e34(0x54,local_5e,unaff_SS,local_a,0x44524346,(undefined2 *)param_5,
                        (int)((ulong)param_5 >> 0x10));
  *(int *)0x4656 = iVar3;
  if ((iVar3 == 0) && (param_1 != '\0')) {
    iVar3 = FUN_1488_0ee0('\0',(long *)local_6,local_a,0x536f7264,param_5);
    *(int *)0x4656 = iVar3;
  }
  return;
}


