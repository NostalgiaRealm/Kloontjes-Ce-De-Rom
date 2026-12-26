
/* ==== FUN_004ed568 @ 004ed568 ==== 
 * signature: undefined __stdcall FUN_004ed568(uint * param_1)
 * body: 004ed568-004ed5db
 */

void FUN_004ed568(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_004f24a3((int *)param_1);
    if (puVar2 != (uint *)0x0) {
      if (*(uint **)(*puVar2 + 4) != (uint *)0x0) {
        FUN_004a7e3a(*(uint **)(*puVar2 + 4));
      }
      if (*(uint **)(*puVar2 + 8) != (uint *)0x0) {
        FUN_004a7e3a(*(uint **)(*puVar2 + 8));
      }
      puVar1 = *(uint **)(*puVar2 + 0x10);
      if (puVar1 != (uint *)0x0) {
        if (*(uint **)(*puVar1 + 4) != (uint *)0x0) {
          FUN_004a7e3a(*(uint **)(*puVar1 + 4));
        }
        FUN_004a7e3a(puVar1);
      }
      FUN_004a7e3a(puVar2);
    }
    if (*(uint **)(*param_1 + 0x3e) != (uint *)0x0) {
      FUN_004a7e3a(*(uint **)(*param_1 + 0x3e));
    }
    FUN_004a7e3a(param_1);
  }
  return;
}


