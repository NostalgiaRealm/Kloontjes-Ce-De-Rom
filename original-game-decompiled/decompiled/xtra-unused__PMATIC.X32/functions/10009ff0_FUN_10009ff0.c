
/* ==== FUN_10009ff0 @ 10009ff0 ==== 
 * signature: undefined __stdcall FUN_10009ff0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 10009ff0-1000a1e0
 */

void FUN_10009ff0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  void *pvVar1;
  int iVar2;
  BOOL BVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  HGLOBAL pvVar5;
  int *piStack_7c;
  int *piStack_78;
  undefined4 **ppuStack_74;
  undefined4 **local_64;
  int iStack_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int iStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  
  local_5c = param_5[1];
  local_58 = *param_5;
  local_54 = param_5[3];
  pvVar5 = (HGLOBAL)0x0;
  local_50 = param_5[2];
  ppuStack_74 = &local_64;
  piStack_78 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  piStack_7c = (int *)0x1000a02c;
  (**(code **)(*piStack_78 + 0x18))();
  piStack_7c = (int *)&stack0xffffff98;
  if (param_4 == 0) {
    (**(code **)(*unaff_ESI + 0x4c))();
  }
  else {
    (**(code **)(*unaff_ESI + 0x50))();
  }
  (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,auStack_3c);
  (**(code **)(*piStack_78 + 8))(piStack_78);
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  if (iStack_4c == 1) {
    pvVar1 = (void *)FUN_10020c43(pvStack_48);
    iVar2 = FUN_1001ca58(pvStack_44);
    GetClientRect(*(HWND *)(iVar2 + 0x1c),(LPRECT)&stack0xffffff94);
  }
  else {
    if (iStack_4c == 3) {
      pvVar1 = (void *)FUN_10020c43(pvStack_48);
      iVar2 = FUN_1002163b(pvStack_44);
      GetObjectA(*(HANDLE *)(iVar2 + 4),0x18,&iStack_38);
      local_5c = 0;
      local_58 = 0;
      local_54 = uStack_34;
      local_50 = uStack_30;
      piVar4 = &local_5c;
    }
    else {
      if (iStack_4c != 2) {
        FUN_10002150(0,0x27,0);
        return;
      }
      pvVar1 = (void *)FUN_10020c43(pvStack_48);
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = *(undefined4 *)((int)pvStack_44 + 4);
      piVar4 = &iStack_38;
      uStack_2c = *(undefined4 *)((int)pvStack_44 + 8);
    }
    unaff_ESI = (int *)*piVar4;
    unaff_EBX = (int *)piVar4[1];
    local_64 = (undefined4 **)piVar4[2];
    iStack_60 = piVar4[3];
  }
  BVar3 = IsRectEmpty((RECT *)&piStack_7c);
  if (BVar3 == 0) {
    IntersectRect((LPRECT)&piStack_7c,(RECT *)&piStack_7c,(RECT *)&stack0xffffff94);
  }
  else {
    ppuStack_74 = local_64;
    piStack_7c = unaff_ESI;
    piStack_78 = unaff_EBX;
  }
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (HGLOBAL)FUN_1000a4f0(pvVar1,(int *)&piStack_7c,0);
  }
  if (pvVar5 != (HGLOBAL)0x0) {
    FUN_10009ca0(param_1,pvVar5,piStack_18,iStack_14,iStack_10);
    return;
  }
  FUN_10002150(0,0x27,0);
  return;
}


