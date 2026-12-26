
/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: uint __fastcall FUN_100038b0(undefined4 * param_1)
 * body: 100038b0-10003977
 */

/* WARNING: Removing unreachable block (ram,0x1000394a) */

uint __fastcall FUN_100038b0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint in_stack_0000082c;
  int iStack_4;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1);
  if (param_1[1] == 0) {
    (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1);
    return 0x80040002;
  }
  if (param_1[6] != 0) {
    uVar2 = FUN_10003aa0(param_1,iVar1,&iStack_4);
    if (uVar2 != 0) {
      return uVar2;
    }
    (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1);
    iVar1 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,in_stack_0000082c);
  }
  iVar1 = FUN_10008ff0((undefined4 *)param_1[1],iVar1,in_stack_0000082c,0);
  (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1);
  return (iVar1 == 1) - 1 & 0x80040002;
}


