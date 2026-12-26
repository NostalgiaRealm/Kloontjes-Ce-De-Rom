
/* ==== _raise @ 100096a0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 100096a0-1000972b;1000972f-100097f3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000972c-1000972e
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
    puVar6 = &DAT_1000b550;
    pcVar7 = DAT_1000b550;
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
    puVar6 = &DAT_1000b55c;
    pcVar7 = DAT_1000b55c;
    break;
  case 0x15:
    puVar6 = &DAT_1000b554;
    pcVar7 = DAT_1000b554;
    break;
  case 0x16:
    puVar6 = &DAT_1000b558;
    pcVar7 = DAT_1000b558;
  }
  uVar2 = DAT_1000b5f0;
  uVar1 = DAT_1000b5ec;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_1000b5f0 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_1000b5ec = 0x8c;
      local_4 = uVar1;
      goto LAB_1000976c;
    }
  }
  else {
LAB_1000976c:
    if (_SigNum == 8) {
      if (DAT_1000b5e0 < DAT_1000b5e4 + DAT_1000b5e0) {
        puVar6 = (undefined4 *)(DAT_1000b5e0 * 0xc + 0x1000b570);
        iVar4 = DAT_1000b5e4;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_100097ad;
    }
  }
  *puVar6 = 0;
LAB_100097ad:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_1000b5ec);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_1000b5ec = local_4;
  }
  DAT_1000b5f0 = uVar5;
  return 0;
}


