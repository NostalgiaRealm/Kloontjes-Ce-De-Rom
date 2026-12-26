
/* ==== thunk_FUN_10004900 @ 1000104b ==== 
 * signature: undefined __stdcall thunk_FUN_10004900(int param_1, int param_2)
 * body: 1000104b-1000104f
 * thunk to: FUN_10004900
 */

void thunk_FUN_10004900(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [4];
  int *piStack_30;
  int *piStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  piVar2 = *(int **)(param_1 + 0x18);
  puVar1 = (undefined4 *)(**(int **)(param_1 + 0x54) + param_2 * 0x40);
  puVar4 = puVar1;
  puVar5 = auStack_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  if (piStack_2c != (int *)0x0) {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
  }
  if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 8))(piStack_30);
  }
  if (iStack_24 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_24);
  }
  if (iStack_18 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_18);
  }
  if (iStack_20 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_20);
  }
  if (iStack_1c != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_1c);
  }
  if (iStack_14 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_14);
  }
  if (iStack_10 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_10);
  }
  return;
}


