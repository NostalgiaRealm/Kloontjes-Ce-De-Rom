
/* ==== FUN_1000a910 @ 1000a910 ==== 
 * signature: undefined4 __fastcall FUN_1000a910(int * param_1)
 * body: 1000a910-1000a98c
 */

undefined4 __fastcall FUN_1000a910(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) {
      param_1[2] = 1;
      FUN_10007930(*param_1);
      uVar3 = FUN_1000b650();
      param_1[2] = 0;
      return uVar3;
    }
  }
  return 0;
}


