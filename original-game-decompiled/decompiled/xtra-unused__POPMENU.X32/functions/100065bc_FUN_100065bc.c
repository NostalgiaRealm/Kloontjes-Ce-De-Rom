
/* ==== FUN_100065bc @ 100065bc ==== 
 * signature: undefined __fastcall FUN_100065bc(int param_1)
 * body: 100065bc-100066f5
 */

void __fastcall FUN_100065bc(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(void **)(param_1 + 0x30) != (void *)0x0) {
      FUN_10006d30(*(void **)(param_1 + 0x30),1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = FUN_1000de35(*(int *)(param_1 + 0x2c));
    local_8 = 0;
    while( true ) {
      uVar3 = FUN_1000dea4(*(undefined4 **)(param_1 + 0x2c));
      if (uVar3 <= local_8) break;
      piVar1 = *(int **)(iVar2 + local_8 * 4);
      (**(code **)(*piVar1 + 8))(piVar1);
      local_8 = local_8 + 1;
    }
    FUN_1000de5c(*(int *)(param_1 + 0x2c));
    if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
      FUN_10006d30(*(void **)(param_1 + 0x2c),1);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(void **)(param_1 + 0x28) != (void *)0x0) {
      FUN_10006d30(*(void **)(param_1 + 0x28),1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


