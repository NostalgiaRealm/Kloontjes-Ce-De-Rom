
/* ==== FUN_004c71d5 @ 004c71d5 ==== 
 * signature: undefined __stdcall FUN_004c71d5(int param_1, int * param_2, int * param_3)
 * body: 004c71d5-004c725c
 */

void FUN_004c71d5(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_58 [20];
  int local_44;
  undefined4 local_40 [15];
  
  if (*(HANDLE *)(param_1 + 0x12) == (HANDLE)0x0) {
    if (*(int **)(param_1 + 0xe) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0xe);
      *param_2 = iVar1;
      *param_3 = iVar1 + 0x30;
    }
  }
  else {
    GetObjectA(*(HANDLE *)(param_1 + 0x12),0x54,local_58);
    puVar2 = local_40;
    puVar3 = &DAT_00535350;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    DAT_0053537a = 0;
    DAT_00535379 = 0;
    DAT_00535378 = 0;
    DAT_0053537e = 0xff;
    DAT_0053537d = 0xff;
    DAT_0053537c = 0xff;
    *param_2 = (int)&DAT_00535350;
    *param_3 = local_44;
  }
  return;
}


