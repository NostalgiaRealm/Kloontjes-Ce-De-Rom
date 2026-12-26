
/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: undefined __fastcall FUN_10001ec0(undefined4 * param_1)
 * body: 10001ec0-10001f42
 */

void __fastcall FUN_10001ec0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001f43;
  *param_1 = &PTR_FUN_1000e03c;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (*(LPVOID *)((int)param_1 + 0x44a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x44a));
  }
  if (*(LPVOID *)((int)param_1 + 0x452) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x452));
  }
  if (*(LPVOID *)((int)param_1 + 0x45a) != (LPVOID)0x0) {
    FUN_10005c80(*(LPVOID *)((int)param_1 + 0x45a));
  }
  local_8 = 0xffffffff;
  FUN_10001f4d();
  *unaff_FS_OFFSET = local_10;
  return;
}


