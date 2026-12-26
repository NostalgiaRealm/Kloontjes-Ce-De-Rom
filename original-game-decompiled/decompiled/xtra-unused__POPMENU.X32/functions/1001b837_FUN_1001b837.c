
/* ==== FUN_1001b837 @ 1001b837 ==== 
 * signature: float10 __cdecl FUN_1001b837(char * param_1, DWORD * param_2)
 * body: 1001b837-1001b891;1001b897-1001b8df
 */

float10 __cdecl FUN_1001b837(char *param_1,DWORD *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  float local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  char local_c [4];
  DWORD local_8;
  
  local_1c = 0.0;
  *param_2 = 0;
  FUN_1001bf5e(param_1,local_c);
  BVar1 = GetDiskFreeSpaceA(local_c,&local_18,&local_14,&local_10,&local_8);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    *param_2 = DVar2;
  }
  else {
    local_1c = (float)((float10)local_18 * (float10)local_14 * (float10)local_10);
  }
  return (float10)local_1c;
}


