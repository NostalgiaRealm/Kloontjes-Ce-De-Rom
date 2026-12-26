
/* ==== FUN_004fc4c4 @ 004fc4c4 ==== 
 * signature: undefined __stdcall FUN_004fc4c4(HWND param_1, int param_2, short param_3, short param_4)
 * body: 004fc4c4-004fc550
 */

void FUN_004fc4c4(HWND param_1,int param_2,short param_3,short param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND pHVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  tagRECT local_24;
  int local_14;
  int local_10;
  int local_c;
  undefined2 local_6;
  
  bVar1 = FUN_0043ef4b(param_1,&local_14,&local_6);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    pHVar2 = GetParent(param_1);
    GetClientRect(param_1,&local_24);
    uVar3 = FUN_0043eed5(param_1);
    piVar6 = &local_10;
    piVar7 = &local_c;
    DVar4 = GetWindowLongA(param_1,-0x14);
    uVar5 = GetWindowLongA(param_1,-0x10);
    FUN_004fbdd2((uint)(DAT_0053742c == pHVar2),&local_24,uVar3,uVar5,DVar4,param_3,param_4,piVar6,
                 piVar7);
    *(int *)(param_2 + 0x18) = local_10;
    *(int *)(param_2 + 0x1c) = local_c;
  }
  return;
}


