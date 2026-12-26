
/* ==== FUN_1000abc0 @ 1000abc0 ==== 
 * signature: undefined __fastcall FUN_1000abc0(int param_1)
 * body: 1000abc0-1000acd8
 */

void __fastcall FUN_1000abc0(int param_1)

{
  bool bVar1;
  char *pcVar2;
  uint *puVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  HWND pHVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  uint uVar6;
  LPCSTR local_28 [3];
  undefined4 local_1c [3];
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ace1;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(local_28);
  local_8 = 0;
  FUN_10012add(local_1c);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10012e63(local_28,0x68);
  uVar6 = 10;
  pcVar2 = (char *)FUN_10012dc1(local_1c,10);
  puVar3 = (uint *)FUN_100114c4(*(uint *)(param_1 + 0x48),pcVar2,uVar6);
  FUN_10012d80(local_28,puVar3);
  FUN_10012e02(local_1c,-1);
  bVar1 = FUN_10012e63(local_1c,0x69);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_10012daa(local_28,local_1c);
  }
  uVar6 = 10;
  pcVar2 = (char *)FUN_10012dc1(local_1c,10);
  puVar3 = (uint *)FUN_100114c4(*(uint *)(param_1 + 0x44),pcVar2,uVar6);
  FUN_10012d80(local_28,puVar3);
  FUN_10012e02(local_1c,-1);
  bVar1 = FUN_10012e63(local_1c,0x6a);
  if (CONCAT31(extraout_var_00,bVar1) != 0) {
    FUN_10012daa(local_28,local_1c);
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x1c),0x3e9);
  iVar5 = FUN_10013a88(pHVar4);
  if (iVar5 != 0) {
    SetWindowTextA(*(HWND *)(iVar5 + 0x1c),local_28[0]);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_1000acd9();
  local_8 = 0xffffffff;
  FUN_1000aceb();
  *unaff_FS_OFFSET = local_10;
  return;
}


