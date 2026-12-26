
/* ==== FUN_10001410 @ 10001410 ==== 
 * signature: undefined4 __cdecl FUN_10001410(int param_1)
 * body: 10001410-1000147e
 */

undefined4 __cdecl FUN_10001410(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10001454;
  }
  FUN_100050c0(param_1,PTR_s_QTVRClose_1001747c,s_Movie_invalid__100176b8);
LAB_10001454:
  FUN_10007b70(*(undefined4 **)(param_1 + 0x34));
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10006580(puVar2);
    FUN_1000b830(puVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}


