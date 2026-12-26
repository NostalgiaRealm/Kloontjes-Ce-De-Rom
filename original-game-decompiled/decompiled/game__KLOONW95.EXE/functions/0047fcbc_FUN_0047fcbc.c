
/* ==== FUN_0047fcbc @ 0047fcbc ==== 
 * signature: undefined __stdcall FUN_0047fcbc(undefined2 param_1)
 * body: 0047fcbc-0047fce6
 */

void FUN_0047fcbc(undefined2 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00534a2e * 0xe + 0x14 + *DAT_005349aa);
  *puVar1 = FUN_0047fc9f;
  *(undefined2 *)((int)puVar1 + 10) = param_1;
  FUN_0047fc9f();
  return;
}


