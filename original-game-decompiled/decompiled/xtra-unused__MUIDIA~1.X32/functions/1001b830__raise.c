
/* ==== _raise @ 1001b830 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 1001b830-1001b8bb;1001b8bf-1001b983
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001b8bc-1001b8be
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_4;
  
  switch(_SigNum) {
  case 2:
    puVar6 = &DAT_1002b2d8;
    pcVar7 = DAT_1002b2d8;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    uVar3 = siglookup(_SigNum);
    puVar6 = (undefined4 *)(uVar3 + 8);
    pcVar7 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_1002b2e4;
    pcVar7 = DAT_1002b2e4;
    break;
  case 0x15:
    puVar6 = &DAT_1002b2dc;
    pcVar7 = DAT_1002b2dc;
    break;
  case 0x16:
    puVar6 = &DAT_1002b2e0;
    pcVar7 = DAT_1002b2e0;
  }
  uVar2 = DAT_1002bb10;
  uVar1 = DAT_1002bb0c;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_1002bb10 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_1002bb0c = 0x8c;
      local_4 = uVar1;
      goto LAB_1001b8fc;
    }
  }
  else {
LAB_1001b8fc:
    if (_SigNum == 8) {
      if (DAT_1002bb00 < DAT_1002bb04 + DAT_1002bb00) {
        puVar6 = (undefined4 *)(DAT_1002bb00 * 0xc + 0x1002ba90);
        iVar4 = DAT_1002bb04;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_1001b93d;
    }
  }
  *puVar6 = 0;
LAB_1001b93d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_1002bb0c);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_1002bb0c = local_4;
  }
  DAT_1002bb10 = uVar5;
  return 0;
}


