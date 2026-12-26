
/* ==== _raise @ 1000b160 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 1000b160-1000b1eb;1000b1ef-1000b2b3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000b1ec-1000b1ee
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
    puVar6 = &DAT_1000fc98;
    pcVar7 = DAT_1000fc98;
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
    puVar6 = &DAT_1000fca4;
    pcVar7 = DAT_1000fca4;
    break;
  case 0x15:
    puVar6 = &DAT_1000fc9c;
    pcVar7 = DAT_1000fc9c;
    break;
  case 0x16:
    puVar6 = &DAT_1000fca0;
    pcVar7 = DAT_1000fca0;
  }
  uVar2 = DAT_1000fd38;
  uVar1 = DAT_1000fd34;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_1000fd38 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_1000fd34 = 0x8c;
      local_4 = uVar1;
      goto LAB_1000b22c;
    }
  }
  else {
LAB_1000b22c:
    if (_SigNum == 8) {
      if (DAT_1000fd28 < DAT_1000fd2c + DAT_1000fd28) {
        puVar6 = (undefined4 *)(DAT_1000fd28 * 0xc + 0x1000fcb8);
        iVar4 = DAT_1000fd2c;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_1000b26d;
    }
  }
  *puVar6 = 0;
LAB_1000b26d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_1000fd34);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_1000fd34 = local_4;
  }
  DAT_1000fd38 = uVar5;
  return 0;
}


