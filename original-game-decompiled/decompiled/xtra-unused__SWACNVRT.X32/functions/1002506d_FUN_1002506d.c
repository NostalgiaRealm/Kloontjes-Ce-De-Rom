
/* ==== FUN_1002506d @ 1002506d ==== 
 * signature: int __cdecl FUN_1002506d(int param_1, int param_2)
 * body: 1002506d-1002516f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1002506d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  int iVar7;
  int local_4;
  
  if ((param_2 == 4) || (param_2 == 3)) {
LAB_10025127:
    _DAT_1008cd0c = 0x16;
    iVar7 = -1;
    iVar1 = DAT_1008cd64;
    iVar2 = DAT_1008cd68;
    iVar3 = DAT_1008cd6c;
    iVar4 = DAT_1008cd70;
  }
  else {
    if (param_1 == 2) {
LAB_100250dd:
      if (DAT_1008cd74 == 0) {
        BVar6 = SetConsoleCtrlHandler(FUN_10025013,1);
        if (BVar6 != 1) {
          _DAT_1008cd10 = GetLastError();
          goto LAB_10025127;
        }
        DAT_1008cd74 = 1;
      }
    }
    else {
      if (((param_1 != 0x15) && (param_1 != 0x16)) && (param_1 != 0xf)) {
        if ((((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) &&
           (uVar5 = FUN_1002535b(param_1), uVar5 != 0)) {
          iVar7 = *(int *)(uVar5 + 8);
          iVar1 = *(int *)(uVar5 + 4);
          while (iVar1 == param_1) {
            *(int *)(uVar5 + 8) = param_2;
            iVar1 = *(int *)(uVar5 + 0x10);
            uVar5 = uVar5 + 0xc;
          }
          return iVar7;
        }
        goto LAB_10025127;
      }
      if ((param_1 == 2) || (param_1 == 0x15)) goto LAB_100250dd;
    }
    iVar7 = DAT_1008cd64;
    iVar1 = param_2;
    iVar2 = DAT_1008cd68;
    iVar3 = DAT_1008cd6c;
    iVar4 = DAT_1008cd70;
    if ((((param_1 != 2) &&
         (iVar7 = DAT_1008cd70, iVar1 = DAT_1008cd64, iVar4 = param_2, param_1 != 0xf)) &&
        (iVar7 = DAT_1008cd68, iVar2 = param_2, iVar4 = DAT_1008cd70, param_1 != 0x15)) &&
       (iVar7 = DAT_1008cd6c, iVar2 = DAT_1008cd68, iVar3 = param_2, param_1 != 0x16)) {
      iVar7 = local_4;
      iVar3 = DAT_1008cd6c;
    }
  }
  DAT_1008cd70 = iVar4;
  DAT_1008cd6c = iVar3;
  DAT_1008cd68 = iVar2;
  DAT_1008cd64 = iVar1;
  return iVar7;
}


