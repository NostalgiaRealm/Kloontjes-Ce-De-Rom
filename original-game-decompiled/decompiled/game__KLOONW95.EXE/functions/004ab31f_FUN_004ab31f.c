
/* ==== FUN_004ab31f @ 004ab31f ==== 
 * signature: undefined4 __stdcall FUN_004ab31f(HWND param_1, int param_2, int param_3, uint param_4)
 * body: 004ab31f-004ab473
 */

undefined4 FUN_004ab31f(HWND param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  LRESULT LVar4;
  short sVar5;
  undefined4 unaff_EBP;
  byte *pbVar6;
  int nResult;
  undefined1 local_108 [256];
  ushort local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 == 0x110) {
    piVar3 = FUN_004a98f2(DAT_00536bc0);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    sVar5 = 0;
    local_6 = 1;
    pbVar6 = (byte *)((char *)(*piVar3 + 0xe) + (byte)(*(char *)(*piVar3 + 0xe) + 1));
    bVar1 = *pbVar6;
    while (bVar1 != 0) {
      bVar2 = *pbVar6;
      FUN_004dfb5f(pbVar6,local_108);
      SendDlgItemMessageA(param_1,0x1005,0x180,0,(LPARAM)local_108);
      FUN_004a9e78(piVar3,local_6,&local_8);
      if (local_8 != 0) {
        sVar5 = local_6;
      }
      local_6 = local_6 + 1;
      bVar1 = pbVar6[(byte)(bVar2 + 5)];
      pbVar6 = pbVar6 + (byte)(bVar2 + 5);
    }
    if (sVar5 == 0) {
      sVar5 = DAT_00536bc2;
    }
    SendDlgItemMessageA(param_1,0x1005,0x197,(int)sVar5 - 1U,0);
    SendDlgItemMessageA(param_1,0x1005,0x186,(int)sVar5 - 1U,0);
    FUN_004628db(param_1);
    return 0;
  }
  if (param_2 == 0x111) {
    if (param_3 != 1) {
      if (param_3 == 2) goto LAB_004ab45e;
      if (param_3 != 0x1005) {
        return 0;
      }
      if ((param_4 >> 0x10 & 2) == 0) {
        return 0;
      }
    }
    LVar4 = SendDlgItemMessageA(param_1,0x1005,0x188,0,0);
    nResult = (int)(short)LVar4;
  }
  else {
    if (param_2 != 0x112) {
      return 0;
    }
    if (param_3 != 0xf060) {
      return 0;
    }
LAB_004ab45e:
    nResult = -1;
  }
  EndDialog(param_1,nResult);
  return 0;
}


