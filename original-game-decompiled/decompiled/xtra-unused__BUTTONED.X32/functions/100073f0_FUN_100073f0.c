
/* ==== FUN_100073f0 @ 100073f0 ==== 
 * signature: undefined4 __stdcall FUN_100073f0(int param_1)
 * body: 100073f0-10007477
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_100073f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puStack_14;
  undefined1 local_4 [4];
  
  puStack_14 = local_4;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,DAT_1002464c);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar1)(puVar1,&DAT_1001f1d0);
  pcVar4 = FUN_100072e0;
  _DAT_10026870 = FUN_100072e0;
  piVar3 = (int *)0x6a;
  (**(code **)(puStack_14 + 0xa4))(&puStack_14,uVar2,0x6a,FUN_100072e0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar3 + 0x18))(piVar3,DAT_1002464c,pcVar4);
  return 0;
}


