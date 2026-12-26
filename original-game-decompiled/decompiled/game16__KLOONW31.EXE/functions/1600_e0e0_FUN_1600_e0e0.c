
/* ==== FUN_1600_e0e0 @ 1600:e0e0 ==== 
 * signature: undefined __stdcall16far FUN_1600_e0e0(int param_1, undefined4 * param_2)
 * body: 1600:e0e0-1600:e16b
 */

void __stdcall16far FUN_1600_e0e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte local_10c [264];
  undefined2 local_4;
  
  piVar1 = (int *)*DAT_1628_2592;
  local_4 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_1 * 0x18;
  plVar3 = (long *)(iVar2 + -4);
  FUN_13e0_0246((undefined2 *)CONCAT22(unaff_SS,local_10c),param_1);
  iVar4 = local_4;
  FUN_1180_0c86(plVar3,local_4);
  FUN_1188_0b94(plVar3,iVar4);
  *(undefined1 *)(iVar2 + 0x10) = 1;
  iVar4 = FUN_1188_04bc(-1,param_1,param_2);
  if (iVar4 == 0) {
    uVar5 = FUN_1608_4af8(1);
    local_4 = CONCAT11((char)uVar5,(undefined1)local_4);
    FUN_1170_0000(param_1);
    FUN_1608_4af8(local_4._1_1_);
  }
  FUN_13e0_02be((byte *)CONCAT22(unaff_SS,local_10c),param_1);
  return;
}


