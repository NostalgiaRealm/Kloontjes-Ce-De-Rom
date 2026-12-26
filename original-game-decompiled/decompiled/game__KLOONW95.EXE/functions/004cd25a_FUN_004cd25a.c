
/* ==== FUN_004cd25a @ 004cd25a ==== 
 * signature: undefined * __stdcall FUN_004cd25a(int param_1)
 * body: 004cd25a-004cd4ba
 */

undefined * FUN_004cd25a(int param_1)

{
  code *pcVar1;
  
  if ((DAT_0052acd0 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052acd0 + 0x10))
                                 (DAT_0052acd0,DAT_005354a8,param_1,DAT_005354d0,DAT_005367d8),
     pcVar1 == (code *)0x0)) {
    if (DAT_005354a8 == 1) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049c31c;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049c292;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_005354a8 == 2) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049cc4d;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049cbc1;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_005354a8 == 4) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049d89e;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049d812;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_005354a8 == 8) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049e29b;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049e0de;
        }
      }
      else if (DAT_005354d0 == 0) {
        pcVar1 = FUN_0049e1dd;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049e15a;
        }
      }
      else {
        pcVar1 = FUN_0049e39a;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049e317;
        }
      }
    }
    else if (DAT_005354a8 == 0x10) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049ecff;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049eb35;
        }
      }
      else if (DAT_005354d0 == 0) {
        pcVar1 = FUN_0049ec35;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049ebb8;
        }
      }
      else {
        pcVar1 = FUN_0049edff;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049ed82;
        }
      }
    }
    else if (DAT_005354a8 == 0x18) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049f6da;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049f4d4;
        }
      }
      else if (DAT_005354d0 == 0) {
        pcVar1 = FUN_0049f5f2;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049f566;
        }
      }
      else {
        pcVar1 = FUN_0049f7f8;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049f76c;
        }
      }
    }
    else if (DAT_005354a8 == 0x20) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049ffdc;
        if (DAT_005354d0 == 0) {
          pcVar1 = FUN_0049fefa;
        }
      }
      else if (DAT_005354d0 == 0) {
        pcVar1 = FUN_0049ffb6;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_0049ff90;
        }
      }
      else {
        pcVar1 = FUN_004a0098;
        if (DAT_005367d8 == 0) {
          pcVar1 = FUN_004a0072;
        }
      }
    }
    else {
      FUN_004e1893();
      pcVar1 = (code *)0x0;
    }
  }
  return pcVar1;
}


