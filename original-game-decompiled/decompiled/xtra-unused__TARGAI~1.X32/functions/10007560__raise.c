
/* ==== _raise @ 10007560 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 10007560-100075eb;100075ef-100076b3
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100075ec-100075ee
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
    puVar6 = &DAT_10009560;
    pcVar7 = DAT_10009560;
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
    puVar6 = &DAT_1000956c;
    pcVar7 = DAT_1000956c;
    break;
  case 0x15:
    puVar6 = &DAT_10009564;
    pcVar7 = DAT_10009564;
    break;
  case 0x16:
    puVar6 = &DAT_10009568;
    pcVar7 = DAT_10009568;
  }
  uVar2 = DAT_10009600;
  uVar1 = DAT_100095fc;
  if (pcVar7 == (code *)0x1) {
    return 0;
  }
  if (pcVar7 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (uVar5 = local_4, _SigNum == 4)) {
    DAT_10009600 = 0;
    uVar5 = uVar2;
    if (_SigNum == 8) {
      DAT_100095fc = 0x8c;
      local_4 = uVar1;
      goto LAB_1000762c;
    }
  }
  else {
LAB_1000762c:
    if (_SigNum == 8) {
      if (DAT_100095f0 < DAT_100095f4 + DAT_100095f0) {
        puVar6 = (undefined4 *)(DAT_100095f0 * 0xc + 0x10009580);
        iVar4 = DAT_100095f4;
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_1000766d;
    }
  }
  *puVar6 = 0;
LAB_1000766d:
  if (_SigNum == 8) {
    (*pcVar7)(8,DAT_100095fc);
  }
  else {
    (*pcVar7)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  if (_SigNum == 8) {
    DAT_100095fc = local_4;
  }
  DAT_10009600 = uVar5;
  return 0;
}


