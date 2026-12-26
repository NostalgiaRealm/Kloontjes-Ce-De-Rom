
/* ==== FUN_0042a2fc @ 0042a2fc ==== 
 * signature: undefined __stdcall FUN_0042a2fc(uint * param_1)
 * body: 0042a2fc-0042a350
 */

void FUN_0042a2fc(uint *param_1)

{
  uint uVar1;
  
  if (((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 != 0)) && (uVar1 != 0xffff)) {
    if (*(HGDIOBJ *)(uVar1 + 0x1c) != (HGDIOBJ)0x0) {
      FUN_004c5abc(*(HGDIOBJ *)(uVar1 + 0x1c));
    }
    FUN_004a7e3a(*(uint **)(*param_1 + 6));
    FUN_004a7e3a(*(uint **)(*param_1 + 10));
    FUN_004a7e3a(*(uint **)(*param_1 + 0x10));
    FUN_0042a1da(*(uint **)(*param_1 + 2));
    FUN_004a7e3a(param_1);
  }
  return;
}


