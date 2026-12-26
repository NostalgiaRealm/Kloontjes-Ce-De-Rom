
/* ==== FUN_10001ae0 @ 10001ae0 ==== 
 * signature: int __stdcall FUN_10001ae0(int param_1)
 * body: 10001ae0-10001b7e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10001ae0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = piVar1;
  uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,DAT_10007000,local_4);
  thunk_FUN_10001810((undefined4 *)&DAT_100051c0);
  iVar3 = (**(code **)*piVar1)(piVar1,&DAT_10006160,&stack0xffffffec);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar4 + 0xa4))(piVar4,uVar2,0x65);
  if (iVar3 == 1) {
    thunk_FUN_100018b0(0x100051c0);
  }
  (**(code **)(_thunk_FUN_10001fe0 + 8))(thunk_FUN_10001fe0);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10007000,thunk_FUN_10001fe0);
  return 0;
}


