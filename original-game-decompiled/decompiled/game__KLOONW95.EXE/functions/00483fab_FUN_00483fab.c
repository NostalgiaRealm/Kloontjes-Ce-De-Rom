
/* ==== FUN_00483fab @ 00483fab ==== 
 * signature: undefined4 __stdcall FUN_00483fab(int param_1, uint param_2, undefined4 * param_3, undefined4 * param_4, char param_5)
 * body: 00483fab-0048417e
 */

undefined4
FUN_00483fab(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_c;
  
  uVar2 = DAT_00534a0c;
  DAT_00534a5a = DAT_00534a5a + 1;
  uVar9 = 0;
  DAT_00534a0c = 0;
  if (param_1 < 0) {
    uVar9 = 0x800407da;
    FUN_004816f0(0xb);
    sVar3 = DAT_005349fe;
    goto LAB_00484161;
  }
  if (0 < (int)param_2) {
    local_c = param_2;
    do {
      cVar4 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar6 = FUN_0048226d(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        puVar8 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar8 = DAT_0053497e;
        puVar8[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = *param_3;
      DAT_00534982 = param_3[1];
      param_3 = param_3 + 2;
      FUN_0048262f(&DAT_0053497e);
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  cVar4 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar6 = FUN_0048226d(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    puVar8 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar8 = DAT_0053497e;
    puVar8[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  sVar3 = DAT_005349fe;
  DAT_00534982 = param_2;
  if (param_4 != (undefined4 *)0x0) {
    DAT_00534982 = param_2 | 0x80000000;
  }
  if (param_5 == '\0') {
    bVar5 = FUN_0047fce7(param_1);
    if (bVar5) {
      if ((DAT_005349fe == 2) && (FUN_004804f6(2,0,0), DAT_005349fe == 8)) {
        uVar9 = 0x80040001;
      }
      goto LAB_00484128;
    }
  }
  else {
    puVar7 = FUN_004722e5(DAT_0053499a,(ushort)param_1,'\0',(ushort *)0x0);
    if (puVar7 != (ushort *)0x0) {
      FUN_0047fa41((short)*(undefined4 *)(puVar7 + 2));
LAB_00484128:
      uVar1 = DAT_00534982;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = DAT_0053497e;
        param_4[1] = uVar1;
        FUN_00481620();
      }
      goto LAB_00484161;
    }
  }
  if (-1 < (int)param_2) {
    iVar10 = param_2 + 1;
    do {
      FUN_00482582();
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  uVar9 = 0x80040bc9;
LAB_00484161:
  DAT_005349fe = sVar3;
  FUN_00483f8d();
  DAT_00534a0c = uVar2;
  DAT_00534a5a = DAT_00534a5a + -1;
  return uVar9;
}


