
/* ==== FUN_15d8_0000 @ 15d8:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_0000(undefined2 param_1, undefined4 param_2)
 * body: 15d8:0000-15d8:0074;15d8:0076-15d8:00ec;15d8:00ee-15d8:00f7
 */

undefined2 __stdcall16far FUN_15d8_0000(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 local_8;
  
                    /* Segment:    188
                       Offset:     001c1a00
                       Length:     ffd2
                       Min Alloc:  ffd2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_8 = 1;
  if (*(int *)((int)param_2 + 4) == 0) {
    uVar4 = 1;
    if ((*(long *)((int)param_2 + 0x20) != 0) && (iVar1 = (*DAT_1628_25ea)(), iVar1 != 0)) {
      uVar4 = 0;
    }
    if ((*(long *)((int)param_2 + 0x24) != 0) && (iVar1 = (*DAT_1628_25ea)(), iVar1 != 0)) {
      uVar4 = 0;
    }
    if (*(long *)((int)param_2 + 0x28) == 0) {
      return uVar4;
    }
    iVar1 = (*DAT_1628_25ea)();
    if (iVar1 == 0) {
      return uVar4;
    }
  }
  else {
    uVar3 = 0;
    if (*(int *)((int)DAT_1628_25c2 + 0x9be) != 0) {
      local_8 = 1;
      plVar2 = (long *)((int)param_2 + 0x44);
      do {
        if ((*plVar2 != 0) && (iVar1 = (*DAT_1628_25ea)(), iVar1 != 0)) {
          local_8 = 0;
        }
        plVar2 = plVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)DAT_1628_25c2 + 0x9be));
    }
    if (*(int *)((int)param_2 + 0x2e) != 0) {
      return local_8;
    }
  }
  return 0;
}


