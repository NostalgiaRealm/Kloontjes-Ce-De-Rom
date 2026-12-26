
/* ==== FUN_1002878e @ 1002878e ==== 
 * signature: undefined __fastcall FUN_1002878e(LPVOID param_1)
 * body: 1002878e-10028822
 */

void __fastcall FUN_1002878e(LPVOID param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1002884a;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 3;
  iVar1 = *(int *)((int)param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_100147e6(iVar1);
    *(int *)((int)param_1 + 0xc) = 0;
  }
  pvVar2 = TlsGetValue(DAT_10034d0c);
  if (pvVar2 == param_1) {
    TlsSetValue(DAT_10034d0c,(LPVOID)0x0);
  }
  local_8._0_1_ = 2;
  FUN_10028823();
  local_8._0_1_ = 1;
  FUN_10028831();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1002883f();
  local_8 = 0xffffffff;
  FUN_10028854();
  *unaff_FS_OFFSET = local_10;
  return;
}


