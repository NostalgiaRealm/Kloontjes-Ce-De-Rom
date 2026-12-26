
/* ==== FUN_004ddd7b @ 004ddd7b ==== 
 * signature: undefined __stdcall FUN_004ddd7b(undefined2 * param_1)
 * body: 004ddd7b-004dde81
 */

void FUN_004ddd7b(undefined2 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  _memset(param_1,0,0x6c);
  uVar1 = FUN_004d9f86((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_0052adb4 = (byte *)(&DAT_005364d0)[uVar1];
    *DAT_0052adb4 = *DAT_0052adb4 | 2;
    FUN_004ddbbf();
    DAT_005365d0 = param_1;
    *DAT_005371bc = param_1;
    puVar2 = thunk_FUN_00428f0f();
    *(uint *)*puVar2 = (uint)(uVar1 | 0x8000);
    *(uint **)(param_1 + 1) = puVar2;
    FUN_0042921c(*(uint **)(*puVar2 + 0x2a));
    *(undefined4 *)(*puVar2 + 0x2a) =
         *(undefined4 *)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
    puVar3 = FUN_004a7c33(0x1a);
    *(undefined4 **)(param_1 + 4) = puVar3;
    uVar4 = FUN_004d7612();
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    uVar4 = FUN_004d7612();
    *(undefined4 *)(param_1 + 0xe) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar2 = thunk_FUN_004290c3();
    FUN_004dbffe(puVar2);
    *(undefined4 *)(param_1 + 0x1d) = 0;
    puVar2 = thunk_FUN_004290c3();
    FUN_004ddff8(puVar2);
    *(undefined4 *)(param_1 + 0x1f) = 0;
    puVar2 = thunk_FUN_004290c3();
    FUN_004da345(puVar2);
    *(undefined4 *)(DAT_0052adb4 + 0x180) = *(undefined4 *)(param_1 + 0x1d);
    *(undefined4 *)(DAT_0052adb4 + 0x184) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(DAT_0052adb4 + 0x188) = *(undefined4 *)(param_1 + 0x1f);
    FUN_004dcf8e(param_1);
    FUN_004ddcaf();
  }
  return;
}


