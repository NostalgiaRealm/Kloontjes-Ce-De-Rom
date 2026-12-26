
/* ==== FUN_1001ea03 @ 1001ea03 ==== 
 * signature: undefined __fastcall FUN_1001ea03(LPVOID param_1)
 * body: 1001ea03-1001ea97
 */

void __fastcall FUN_1001ea03(LPVOID param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001eabf;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 3;
  iVar1 = *(int *)((int)param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_1000c2ac(iVar1);
    *(int *)((int)param_1 + 0xc) = 0;
  }
  pvVar2 = TlsGetValue(DAT_1002a99c);
  if (pvVar2 == param_1) {
    TlsSetValue(DAT_1002a99c,(LPVOID)0x0);
  }
  local_8._0_1_ = 2;
  FUN_1001ea98();
  local_8._0_1_ = 1;
  FUN_1001eaa6();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1001eab4();
  local_8 = 0xffffffff;
  FUN_1001eac9();
  *unaff_FS_OFFSET = local_10;
  return;
}


