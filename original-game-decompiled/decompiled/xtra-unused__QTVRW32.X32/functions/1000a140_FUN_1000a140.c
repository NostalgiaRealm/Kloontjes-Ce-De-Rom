
/* ==== FUN_1000a140 @ 1000a140 ==== 
 * signature: undefined4 __fastcall FUN_1000a140(int * param_1)
 * body: 1000a140-1000a294
 */

undefined4 __fastcall FUN_1000a140(int *param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  uint uVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  tagPOINT *ptVar8;
  tagPOINT local_8;
  
  iVar5 = *param_1;
  uVar6 = 0;
  if (iVar5 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 0xc) != 0)) && (*(int *)(iVar5 + 8) != 0))
     && ((*(HWND *)(iVar5 + 0xd4) != (HWND)0x0 &&
         (BVar2 = IsWindow(*(HWND *)(iVar5 + 0xd4)), BVar2 != 0)))) {
    BVar2 = GetInputState();
    if (BVar2 != 0) {
      return 0;
    }
    uVar3 = FUN_100079f0(*param_1);
    if (uVar3 != 0) {
      SVar1 = GetAsyncKeyState(1);
      iVar5 = param_1[4];
      if ((char)((ushort)SVar1 >> 8) == '\0') {
        switch(iVar5) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 7:
          GetCursorPos(&local_8);
          ptVar8 = &local_8;
          pHVar4 = (HWND)FUN_10006fe0(*param_1);
          ScreenToClient(pHVar4,ptVar8);
          uVar3 = local_8.y << 0x10 | local_8.x & 0xffffU;
          iVar7 = 0;
          iVar5 = FUN_10006fe0(*param_1);
          uVar6 = FUN_1000a5b0(param_1,iVar5,iVar7,uVar3);
          return uVar6;
        }
      }
      else if (((iVar5 == 0) || (iVar5 == 4)) || (iVar5 == 6)) {
        GetCursorPos(&local_8);
        ptVar8 = &local_8;
        pHVar4 = (HWND)FUN_10006fe0(*param_1);
        ScreenToClient(pHVar4,ptVar8);
        uVar3 = local_8.y << 0x10 | local_8.x & 0xffffU;
        iVar7 = 1;
        iVar5 = FUN_10006fe0(*param_1);
        uVar6 = FUN_1000a3e0(param_1,iVar5,iVar7,uVar3);
      }
    }
    return uVar6;
  }
  return 0;
}


