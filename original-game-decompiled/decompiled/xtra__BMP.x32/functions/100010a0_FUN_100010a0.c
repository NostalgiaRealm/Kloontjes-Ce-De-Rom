
/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined __fastcall FUN_100010a0(int param_1)
 * body: 100010a0-10001102
 */

void __fastcall FUN_100010a0(int param_1)

{
  LPVOID pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000110e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  pvVar1 = *(LPVOID *)(param_1 + 0x104c);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10001390((int)pvVar1);
    FUN_10007480(pvVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10001103();
  local_8 = 0xffffffff;
  FUN_10001118();
  *unaff_FS_OFFSET = local_10;
  return;
}


