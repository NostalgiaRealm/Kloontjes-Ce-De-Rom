
/* ==== FUN_00481c52 @ 00481c52 ==== 
 * signature: ushort * __stdcall FUN_00481c52(short param_1, int param_2, char param_3)
 * body: 00481c52-00481d04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_00481c52(short param_1,int param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = (short)param_2;
  if (param_1 == 0) {
    puVar1 = FUN_00481ab9(sVar3,param_3,'\0');
  }
  else if (param_1 == 1) {
    puVar1 = FUN_00481a80(sVar3,param_3);
  }
  else if (param_1 == 2) {
    puVar1 = FUN_004819bc(sVar3,param_3);
  }
  else if (param_1 == 3) {
    puVar1 = FUN_00481a39(sVar3,param_3);
  }
  else {
    if (param_1 == 4) {
      if ((*(byte *)(*DAT_005349e6 + 0x27) & 0x40) != 0) {
        param_2 = param_2 << 3;
      }
      iVar2 = *DAT_00534972 + _DAT_005349da;
    }
    else {
      if (param_1 != 5) {
        return (ushort *)0x0;
      }
      if ((*(byte *)(*DAT_005349e6 + 0x27) & 0x40) != 0) {
        param_2 = param_2 << 3;
      }
      iVar2 = *DAT_00534972 + DAT_005349de;
    }
    puVar1 = (ushort *)(param_2 + iVar2);
  }
  return puVar1;
}


