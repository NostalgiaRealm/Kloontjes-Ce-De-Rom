
/* ==== thunk_FUN_10006a50 @ 10001127 ==== 
 * signature: undefined __stdcall thunk_FUN_10006a50(int param_1, int param_2)
 * body: 10001127-1000112b
 * thunk to: FUN_10006a50
 */

void thunk_FUN_10006a50(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_4 [4];
  
  iVar3 = param_2 * 0x40;
  piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3);
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_10015de0,auStack_4);
    (**(code **)(*piVar1 + 0x14))(piVar1,unaff_EDI,0,0,0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar3) = 0xffffffff;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar3) = 2;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3) = 0;
  }
  return;
}


