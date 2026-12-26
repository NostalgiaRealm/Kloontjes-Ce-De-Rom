
/* ==== _raise @ 10007c40 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10007c40-10007d1b;10007d1f-10007de7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007d1c-10007d1e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_1000f2d0;
    pcVar6 = DAT_1000f2d0;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_10007cd8;
  case 0xf:
    local_c = &DAT_1000f2dc;
    pcVar6 = DAT_1000f2dc;
    break;
  case 0x15:
    local_c = &DAT_1000f2d4;
    pcVar6 = DAT_1000f2d4;
    break;
  case 0x16:
    local_c = &DAT_1000f2d8;
    pcVar6 = DAT_1000f2d8;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10007cd8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_100044a0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_100044a0(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_10007d4f;
    }
  }
  else {
LAB_10007d4f:
    if (_SigNum == 8) {
      if (DAT_1000ea70 < DAT_1000ea74 + DAT_1000ea70) {
        iVar4 = DAT_1000ea70 * 0xc;
        iVar5 = DAT_1000ea70;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1000ea74 + DAT_1000ea70);
      }
      goto LAB_10007d96;
    }
  }
  *local_c = 0;
LAB_10007d96:
  if (bVar1) {
    FUN_100044a0(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}


