
/* ==== _raise @ 10012940 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10012940-10012a1b;10012a1f-10012ae7
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10012a1c-10012a1e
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
    local_c = &DAT_1001a710;
    pcVar6 = DAT_1001a710;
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
    goto LAB_100129d8;
  case 0xf:
    local_c = &DAT_1001a71c;
    pcVar6 = DAT_1001a71c;
    break;
  case 0x15:
    local_c = &DAT_1001a714;
    pcVar6 = DAT_1001a714;
    break;
  case 0x16:
    local_c = &DAT_1001a718;
    pcVar6 = DAT_1001a718;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_100129d8:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_1000e0e0(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_1000e0e0(1);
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
      goto LAB_10012a4f;
    }
  }
  else {
LAB_10012a4f:
    if (_SigNum == 8) {
      if (DAT_10019eb0 < DAT_10019eb4 + DAT_10019eb0) {
        iVar4 = DAT_10019eb0 * 0xc;
        iVar5 = DAT_10019eb0;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_10019eb4 + DAT_10019eb0);
      }
      goto LAB_10012a96;
    }
  }
  *local_c = 0;
LAB_10012a96:
  if (bVar1) {
    FUN_1000e0e0(1);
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


