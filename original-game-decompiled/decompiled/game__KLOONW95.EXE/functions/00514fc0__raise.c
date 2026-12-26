
/* ==== _raise @ 00514fc0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 00514fc0-0051504b;0051504f-00515113
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0051504c-0051504e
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
    puVar6 = &DAT_0052c220;
    pcVar7 = DAT_0052c220;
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
    puVar6 = &DAT_0052c22c;
    pcVar7 = DAT_0052c22c;
    break;
  case 0x15:
    puVar6 = &DAT_0052c224;
    pcVar7 = DAT_0052c224;
    break;
  case 0x16:
    puVar6 = &DAT_0052c228;
    pcVar7 = DAT_0052c228;
  }
  uVar2 = DAT_0052c598;
  uVar1 = DAT_0052c594;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_0052c598 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_0052c594 = 0x8c;
      local_4 = uVar1;
      goto LAB_0051508c;
    }
  }
  else {
LAB_0051508c:
    if (_SigNum == 8) {
      if (DAT_0052c588 < DAT_0052c58c + DAT_0052c588) {
        puVar6 = (undefined4 *)(DAT_0052c588 * 0xc + 0x52c518);
        iVar4 = DAT_0052c58c;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_005150cd;
    }
  }
  *puVar6 = 0;
LAB_005150cd:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_0052c594);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_0052c594 = local_4;
  }
  DAT_0052c598 = uVar5;
  return 0;
}


