
/* ==== FUN_1000c980 @ 1000c980 ==== 
 * signature: undefined4 __stdcall FUN_1000c980(int param_1)
 * body: 1000c980-1000c9e9
 */

undefined4 FUN_1000c980(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  undefined1 local_4 [4];
  
  puStack_14 = local_4;
  pcStack_c = s__rt___TypeInfo___1001c1c0;
  uStack_10 = 4;
  uStack_18 = 2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18));
  if (iVar1 != 0) {
    iVar1 = FUN_10010570(*(int **)(param_1 + 8),&uStack_18);
    if (iVar1 != 0) {
      return 0;
    }
    piVar2 = (int *)0x2;
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
              (*(int **)(param_1 + 0x18),2,&uStack_18,4,s__rt___TypeInfo___1001c1c0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uStack_18;
}


