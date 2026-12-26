
/* ==== thunk_FUN_100090c0 @ 10001424 ==== 
 * signature: undefined __stdcall thunk_FUN_100090c0(int param_1)
 * body: 10001424-10001428
 * thunk to: FUN_100090c0
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_100090c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0x0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar3)(piVar3,&DAT_10018600);
  puVar1 = puStack_4;
  if (iVar2 == 0) {
    iVar2 = (*(code *)puStack_4[6])(&puStack_4,puStack_4);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return;
}


