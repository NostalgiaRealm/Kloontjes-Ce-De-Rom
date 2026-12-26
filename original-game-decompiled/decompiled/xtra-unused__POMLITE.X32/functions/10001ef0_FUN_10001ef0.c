
/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: undefined __stdcall FUN_10001ef0(void)
 * body: 10001ef0-10001f3f
 */

void FUN_10001ef0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  iVar2 = DAT_1002a0c0;
  puVar3 = &local_4;
  piVar1 = *(int **)(*(int *)(DAT_1002a0c0 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xb8))(piVar1,&local_4);
  if (DAT_1002a000 == 0) {
    FUN_10018e50(local_4,0x30,0);
  }
  piVar1 = *(int **)(*(int *)(iVar2 + 4) + 0x24);
  (**(code **)(*piVar1 + 0xbc))(piVar1,puVar3);
  return;
}


