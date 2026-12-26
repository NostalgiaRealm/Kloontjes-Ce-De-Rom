
/* ==== FUN_15c0_38ca @ 15c0:38ca ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_38ca(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 15c0:38ca-15c0:3914;15c0:3916-15c0:39cc;15c0:39ce-15c0:39d5
 */

undefined2 __stdcall16far FUN_15c0_38ca(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  if ((*(int *)(iVar3 + 0x1a) != 0 || *(int *)(iVar3 + 0x18) != 0) &&
     (uVar4 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10),
     iVar3 = (int)*(undefined4 *)param_1, *(int *)(iVar3 + 10) != 0 || *(int *)(iVar3 + 8) != 0)) {
    *(bool *)(param_3 + 0x28) = *(long *)((int)DAT_1628_2592 + 0x72) == *(long *)0x465c;
    FUN_11a0_03ee((undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x14));
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)((int)*(undefined4 *)param_1 + 0x1c);
    FUN_1168_07d4(param_3,param_4);
    *(undefined4 *)((int)DAT_1628_2592 + 0x72) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)0x7864;
    *(undefined4 *)((int)DAT_1628_2592 + 0x82) = *(undefined4 *)((int)*(undefined4 *)param_1 + 8);
    *(undefined4 *)0x7864 = *(undefined4 *)((int)DAT_1628_2592 + 0x82);
    uVar2 = FUN_15c0_37fc((int *)CONCAT22(param_2,param_1));
    plVar1 = (long *)((int)*(undefined4 *)param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    return (int)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
  }
  return 0;
}


