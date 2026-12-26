
/* ==== FUN_10019570 @ 10019570 ==== 
 * signature: undefined __fastcall FUN_10019570(undefined4 * param_1)
 * body: 10019570-100195d2
 */

void __fastcall FUN_10019570(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[6];
  while (puVar1 != (undefined4 *)0x0) {
    if (puVar1[5] != 0) {
      *(undefined4 *)(puVar1[5] + 0x18) = puVar1[6];
    }
    if (puVar1[6] != 0) {
      *(undefined4 *)(puVar1[6] + 0x14) = puVar1[5];
    }
    puVar1[5] = 0;
    puVar1[6] = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10019140(puVar1);
      FUN_10018fc0((int)puVar1);
    }
    puVar1 = (undefined4 *)param_1[6];
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_10019140(param_1);
    FUN_10018fc0((int)param_1);
  }
  return;
}


