
/* ==== FUN_1000c550 @ 1000c550 ==== 
 * signature: undefined1 __cdecl FUN_1000c550(HMODULE param_1, HRSRC param_2, void * param_3, int param_4, void * param_5, int param_6)
 * body: 1000c550-1000c726;1000c731-1000c7af
 */

undefined1 __cdecl
FUN_1000c550(HMODULE param_1,HRSRC param_2,void *param_3,int param_4,void *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_38;
  int local_34;
  uint local_30;
  short local_2c [2];
  int local_28;
  LPVOID local_24;
  int local_20;
  char local_1c;
  HGLOBAL local_18;
  int local_14;
  uint local_10;
  bool local_c;
  size_t local_8;
  
  local_34 = 0;
  local_c = false;
  local_1c = '\0';
  local_18 = LoadResource(param_1,param_2);
  if (local_18 != (HGLOBAL)0x0) {
    local_24 = LockResource(local_18);
    FID_conflict__memcpy(local_2c,local_24,2);
    local_14 = 2;
    if (local_2c[0] == 3) {
      iVar2 = FUN_10014c20((uint *)((int)local_24 + 2));
      local_14 = local_14 + iVar2 + 1;
    }
    local_14 = local_14 + 4;
    FID_conflict__memcpy(&local_28,(void *)(local_14 + (int)local_24),4);
    local_14 = local_14 + 4;
    for (; (local_1c == '\0' && (local_34 < local_28)); local_34 = local_34 + 1) {
      local_14 = local_14 + 4;
      FID_conflict__memcpy(&local_20,(void *)(local_14 + (int)local_24),4);
      local_14 = local_14 + 8;
      FID_conflict__memcpy(&local_10,(void *)(local_14 + (int)local_24),4);
      iVar2 = local_14 + 4;
      if (local_20 == 0x63617467) {
        local_30 = (uint)*(char *)(iVar2 + (int)local_24);
        local_8 = local_30;
        if (param_6 - 1U < local_30) {
          local_8 = param_6 - 1;
        }
        iVar1 = local_14 + 5;
        local_14 = iVar2;
        FID_conflict__memcpy(param_5,(void *)((int)local_24 + iVar1),local_8);
        *(undefined1 *)(local_8 + (int)param_5) = 0;
        iVar2 = local_14;
      }
      else if (local_20 == 0x6b696e64) {
        local_14 = iVar2;
        FID_conflict__memcpy(&local_38,(void *)(iVar2 + (int)local_24),4);
        if (local_38 != 0x3842464d) {
          local_1c = '\x01';
        }
        local_c = local_38 == 0x3842464d;
        iVar2 = local_14;
      }
      else if (local_20 == 0x6e616d65) {
        local_30 = (uint)*(char *)(iVar2 + (int)local_24);
        local_8 = local_30;
        if (param_4 - 1U < local_30) {
          local_8 = param_4 - 1;
        }
        iVar1 = local_14 + 5;
        local_14 = iVar2;
        FID_conflict__memcpy(param_3,(void *)((int)local_24 + iVar1),local_8);
        *(undefined1 *)(local_8 + (int)param_3) = 0;
        iVar2 = local_14;
      }
      local_14 = iVar2;
      local_14 = local_14 + local_10;
      uVar3 = (int)local_10 >> 0x1f;
      if (((local_10 ^ uVar3) - uVar3 & 3 ^ uVar3) != uVar3) {
        local_14 = local_14 + (4 - (((local_10 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3));
      }
    }
    FreeResource(local_18);
  }
  return local_c;
}


