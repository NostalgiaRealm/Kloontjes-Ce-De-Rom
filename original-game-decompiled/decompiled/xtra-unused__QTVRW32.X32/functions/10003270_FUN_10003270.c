
/* ==== FUN_10003270 @ 10003270 ==== 
 * signature: undefined4 __cdecl FUN_10003270(int param_1, int param_2)
 * body: 10003270-10003390
 */

undefined4 __cdecl FUN_10003270(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) != 0) && (*(int *)(iVar4 + 0xc) != 0)) && (*(int *)(iVar4 + 8) != 0))
     && (*(HWND *)(iVar4 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4));
    if (BVar3 != 0) goto LAB_100032b8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Movie_invalid__100176b8);
LAB_100032b8:
  local_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  piVar5 = *(int **)(param_1 + 0x24);
  iVar4 = (**(code **)(*piVar5 + 0x2c))();
  if (iVar4 != 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Visible_must_be_true__non_zero__o_10017898)
    ;
    return 0x80040001;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x34))
                    (*(int **)(param_1 + 0x24),&stack0xffffffec,&local_c);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe0);
  if (iVar4 != 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Visible_must_be_true__non_zero__o_10017898)
    ;
    return 0x80040001;
  }
  bVar2 = FUN_10009250(*(void **)(param_1 + 0x34),(uint)(piVar5 != (int *)0x0));
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0x80040014;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10006580(puVar1);
    FUN_1000b830(puVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}


