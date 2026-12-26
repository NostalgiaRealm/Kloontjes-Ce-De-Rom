
/* ==== FUN_10023c90 @ 10023c90 ==== 
 * signature: int __fastcall FUN_10023c90(int param_1)
 * body: 10023c90-10023d69
 */

int __fastcall FUN_10023c90(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  FUN_10020320(*(void **)(param_1 + 0x28),(undefined4 *)(param_1 + 0xa0),
               (undefined4 *)(param_1 + 0xa4),*(int *)(param_1 + 0xa8));
  puVar1 = *(undefined4 **)(param_1 + 0x98);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10003f60(puVar1);
    FUN_100045a0((int)puVar1);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  piVar2 = FUN_10020370(*(void **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4),&local_4);
  *(int **)(param_1 + 0x98) = piVar2;
  if (local_4 != 0) {
    return local_4;
  }
  FUN_10001630(*(void **)(param_1 + 0x98),*(int *)(param_1 + 0xac),*(int *)(param_1 + 0xb0));
  if (*(int *)(param_1 + 0x98) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0x98) + 4);
  }
  FUN_100062b0((void *)(param_1 + 0x40),piVar2);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x2c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x38);
  *(undefined4 *)(param_1 + 0x68) = 0x20;
  return local_4;
}


