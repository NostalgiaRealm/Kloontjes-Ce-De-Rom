
/* ==== FUN_0047644f @ 0047644f ==== 
 * signature: undefined __stdcall FUN_0047644f(void)
 * body: 0047644f-00476571
 */

void FUN_0047644f(void)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  int local_8;
  
  bVar3 = false;
  if ((short)DAT_00534982 == 1) {
    uVar1 = FUN_004763ef((int *)(*DAT_00534972 + -8 + DAT_0053497a));
    iVar2 = (int)(short)uVar1;
    sVar4 = 8;
    goto LAB_00476568;
  }
  uVar1 = FUN_00483075(2,8,&local_8);
  if ((char)uVar1 == '\0') {
    return;
  }
  switch(*(undefined4 *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a)) {
  case 1:
    bVar3 = local_8 == 0xe9;
    break;
  case 2:
    bVar3 = local_8 == 0x1e5;
    break;
  case 3:
    bVar3 = local_8 == 0x1ec;
    break;
  case 4:
    if ((local_8 == 0xf1) || (local_8 == 0xd8)) {
LAB_00476560:
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    break;
  case 5:
    bVar3 = local_8 == 0x9d;
    break;
  case 6:
    bVar3 = local_8 == 0x1ec;
    break;
  case 8:
    bVar3 = local_8 == 0x1eb;
    break;
  case 9:
    if ((local_8 == 0x159) || (bVar3 = false, local_8 == 0xd8)) goto LAB_00476560;
  }
  iVar2 = (int)bVar3;
  sVar4 = 4;
LAB_00476568:
  FUN_00482fc8(sVar4,iVar2);
  return;
}


