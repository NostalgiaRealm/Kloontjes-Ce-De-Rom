
/* ==== FUN_0047fe3c @ 0047fe3c ==== 
 * signature: bool __stdcall FUN_0047fe3c(ushort param_1)
 * body: 0047fe3c-0047fe9b
 */

bool FUN_0047fe3c(ushort param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = DAT_005349bc;
  if (DAT_005349bc < 0) {
    iVar3 = FUN_00495752(1);
    if (iVar3 < 1) {
      sVar2 = 0;
    }
    else {
      uVar4 = FUN_00495752(1);
      sVar2 = (short)uVar4 + -1;
    }
    FUN_00482bfe(sVar2);
  }
  DAT_00534a2e = FUN_00481e0c(param_1);
  FUN_0047fd94(param_1,-1);
  if (-1 < sVar1) {
    FUN_00482bfe(sVar1);
  }
  return DAT_00534a02 == 0;
}


