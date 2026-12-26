
/* ==== FUN_100251c0 @ 100251c0 ==== 
 * signature: undefined __stdcall FUN_100251c0(int param_1)
 * body: 100251c0-1002520e
 */

void FUN_100251c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x40);
  iVar3 = 2;
  do {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_100015c0(puVar1);
      FUN_10001620((int)puVar1);
      *puVar2 = 0;
    }
    puVar1 = (undefined4 *)puVar2[2];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_100015c0(puVar1);
      FUN_10001620((int)puVar1);
      puVar2[2] = 0;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


