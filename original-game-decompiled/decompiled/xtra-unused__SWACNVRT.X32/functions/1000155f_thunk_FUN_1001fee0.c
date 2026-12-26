
/* ==== thunk_FUN_1001fee0 @ 1000155f ==== 
 * signature: undefined __stdcall thunk_FUN_1001fee0(undefined4 param_1)
 * body: 1000155f-10001563
 * thunk to: FUN_1001fee0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001fee0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_100352d0 = DAT_1008c4b8;
  DAT_100352d4 = DAT_1008c4bc;
  DAT_100352d8 = DAT_1008c4c0;
  DAT_100352dc = DAT_1008c4c4;
  puVar2 = &DAT_100352e0;
  do {
    *puVar2 = DAT_1008c498;
    puVar3 = puVar2 + 4;
    puVar2[1] = DAT_1008c49c;
    uVar1 = DAT_1008c4a4;
    puVar2[2] = DAT_1008c4a0;
    puVar2[3] = uVar1;
    puVar2 = puVar3;
  } while (puVar3 < &DAT_100353e0);
  _DAT_100353e0 = DAT_1008c4a8;
  DAT_100353e4 = DAT_1008c4ac;
  DAT_100353e8 = DAT_1008c4b0;
  DAT_100353ec = DAT_1008c4b4;
  _DAT_1008c490 = 0;
  DAT_1008c488 = param_1;
  _DAT_1008c494 = 0;
  return;
}


