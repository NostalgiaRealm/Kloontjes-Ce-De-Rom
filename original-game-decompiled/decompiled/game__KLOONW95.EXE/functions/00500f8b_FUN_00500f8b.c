
/* ==== FUN_00500f8b @ 00500f8b ==== 
 * signature: undefined __stdcall FUN_00500f8b(undefined4 * param_1, undefined1 param_2)
 * body: 00500f8b-00500fd0
 */

void FUN_00500f8b(undefined4 *param_1,undefined1 param_2)

{
  ushort *puVar1;
  ushort uVar2;
  
  puVar1 = (ushort *)(param_1 + 2);
  if (0x103 < (short)*puVar1) {
    FUN_00500f51(param_1);
  }
  uVar2 = *puVar1;
  *puVar1 = uVar2 + 1;
  *(undefined1 *)((short)(uVar2 + 1) + 10 + (int)param_1) = param_2;
  *(undefined1 *)(*puVar1 + 0xb + (int)param_1) = 0;
  uVar2 = *puVar1;
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  *(char *)((int)param_1 + 10) = (char)uVar2;
  return;
}


