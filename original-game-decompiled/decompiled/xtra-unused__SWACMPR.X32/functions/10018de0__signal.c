
/* ==== _signal @ 10018de0 ==== 
 * signature: void __cdecl _signal(int param_1)
 * body: 10018de0-10018f0f
 * note: Library Function - Single Match  _signal  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _signal
   
   Library: Visual Studio 1998 Release */

void __cdecl _signal(int param_1)

{
  int *piVar1;
  uint uVar2;
  BOOL BVar3;
  int in_stack_00000008;
  
  if (in_stack_00000008 == 4) {
    _DAT_10033100 = 0x16;
    return;
  }
  if (in_stack_00000008 == 3) {
    _DAT_10033100 = 0x16;
    return;
  }
  if (param_1 != 2) {
    if (((param_1 != 0x15) && (param_1 != 0x16)) && (param_1 != 0xf)) {
      if (((param_1 != 8) && (param_1 != 4)) && (param_1 != 0xb)) {
        _DAT_10033100 = 0x16;
        return;
      }
      uVar2 = siglookup(param_1);
      if (uVar2 == 0) {
        _DAT_10033100 = 0x16;
        return;
      }
      if (*(int *)(uVar2 + 4) != param_1) {
        return;
      }
      do {
        *(int *)(uVar2 + 8) = in_stack_00000008;
        piVar1 = (int *)(uVar2 + 0x10);
        uVar2 = uVar2 + 0xc;
      } while (*piVar1 == param_1);
      return;
    }
    if ((param_1 != 2) && (param_1 != 0x15)) goto LAB_10018e7d;
  }
  if (DAT_10033400 == 0) {
    BVar3 = SetConsoleCtrlHandler(FUN_10018f40,1);
    if (BVar3 != 1) {
      _DAT_10033104 = GetLastError();
      _DAT_10033100 = 0x16;
      return;
    }
    DAT_10033400 = 1;
  }
LAB_10018e7d:
  switch(param_1) {
  case 2:
    DAT_100333f0 = in_stack_00000008;
    return;
  default:
    return;
  case 0xf:
    DAT_100333fc = in_stack_00000008;
    return;
  case 0x15:
    DAT_100333f4 = in_stack_00000008;
    return;
  case 0x16:
    DAT_100333f8 = in_stack_00000008;
    return;
  }
}


