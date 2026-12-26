
/* ==== FUN_004dde82 @ 004dde82 ==== 
 * signature: undefined __stdcall FUN_004dde82(undefined2 * param_1)
 * body: 004dde82-004ddede
 */

void FUN_004dde82(undefined2 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  _memset(param_1,0,0x6c);
  uVar1 = FUN_004d9f86((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_0052adb4 = (&DAT_005364d0)[uVar1];
    FUN_004ddbbf();
    DAT_005365d0 = param_1;
    *DAT_005371bc = param_1;
    uVar2 = FUN_004d7612();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = FUN_004d7612();
    *(undefined4 *)(param_1 + 0xe) = uVar2;
    FUN_004dcf33(param_1);
    FUN_004ddcaf();
  }
  return;
}


