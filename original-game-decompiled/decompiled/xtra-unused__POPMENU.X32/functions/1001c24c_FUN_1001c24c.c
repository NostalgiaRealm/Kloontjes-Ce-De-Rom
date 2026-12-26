
/* ==== FUN_1001c24c @ 1001c24c ==== 
 * signature: int __fastcall FUN_1001c24c(int * param_1)
 * body: 1001c24c-1001c29d
 */

int __fastcall FUN_1001c24c(int *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  int local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 8))();
  BVar1 = DeleteFileA((LPCSTR)(param_1 + 5));
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    local_8 = FUN_10026473(DVar2);
  }
  return local_8;
}


