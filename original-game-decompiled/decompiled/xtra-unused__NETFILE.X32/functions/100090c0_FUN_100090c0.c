
/* ==== FUN_100090c0 @ 100090c0 ==== 
 * signature: undefined __stdcall FUN_100090c0(int param_1)
 * body: 100090c0-10009118
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_100090c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar3)(piVar3,&DAT_10018600);
  puVar1 = local_4;
  if (iVar2 == 0) {
    iVar2 = (*(code *)local_4[6])(&local_4,local_4);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
  }
  return;
}


