
/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: undefined4 __stdcall FUN_10003c90(int param_1, int param_2)
 * body: 10003c90-10003d09
 */

undefined4 FUN_10003c90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x30) != 0) {
    if (*(int *)(iVar1 + 0x44) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x2c) + 0x14))(*(int **)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44))
      ;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x30);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x30) = 0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 100))(piVar2,s_OK__released_the_preserved_membe_100124c8,param_1 + 0xc);
    return 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 100))
            (*(int **)(iVar1 + 0x18),s_OK__but_there_was_no_preserved_m_1001248c,param_2 + 0xc);
  return 0;
}


