
/* ==== FUN_100036e0 @ 100036e0 ==== 
 * signature: undefined4 __stdcall FUN_100036e0(short param_1)
 * body: 100036e0-10003757
 */

undefined4 FUN_100036e0(short param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (iVar1 < 0x14b6) {
    if (iVar1 == 0x14b5) {
switchD_1000370c_caseD_14b8:
      return 0x800412c3;
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    switch(iVar1) {
    case 0x14b6:
    case 0x14c1:
      return 0x80040001;
    case 0x14b7:
    case 0x14c5:
      return 0x80040001;
    case 0x14b8:
    case 0x14b9:
    case 0x14ba:
    case 0x14bb:
    case 0x14bc:
    case 0x14bd:
    case 0x14c0:
    case 0x14c2:
    case 0x14c4:
    case 0x1505:
    case 0x1507:
      goto switchD_1000370c_caseD_14b8;
    case 0x14c6:
    case 0x14e8:
    case 0x14e9:
      return 0x80040001;
    case 0x14dd:
    case 0x14de:
    case 0x14df:
    case 0x14e0:
      return 0x800412c1;
    case 0x14e6:
      return 0x80040001;
    case 0x14e7:
      return 0x80040001;
    case 0x14eb:
      return 0x80045208;
    }
  }
  return 0x80040002;
}


