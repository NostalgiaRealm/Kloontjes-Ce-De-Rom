
/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined __stdcall FUN_10001b90(int param_1, int param_2, int param_3, int * param_4)
 * body: 10001b90-10001cb4
 */

void FUN_10001b90(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_4 = 0;
  *param_4 = 0;
  while( true ) {
    local_8 = FUN_100018a0(param_1,&local_4,param_3);
    if (((local_8 == 0xffffffff) || (param_3 <= local_4)) || (param_3 <= *param_4)) break;
    if (((int)local_8 < 0xa1) || (0xfe < (int)local_8)) {
      if (local_8 == 0x8e) {
        local_c = FUN_100018a0(param_1,&local_4,param_3);
        if (((int)local_c < 0xa1) || (0xdf < (int)local_c)) {
          *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
          iVar1 = *param_4;
          *param_4 = iVar1 + 1;
          *(char *)(iVar1 + 1 + param_2) = (char)local_c;
          *param_4 = *param_4 + 1;
        }
        else {
          *(char *)(*param_4 + param_2) = (char)local_c;
          *param_4 = *param_4 + 1;
          local_8 = local_c;
        }
      }
      else {
        *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
        *param_4 = *param_4 + 1;
      }
    }
    else {
      local_c = FUN_100018a0(param_1,&local_4,param_3);
      if ((0xa0 < (int)local_c) && ((int)local_c < 0xff)) {
        local_8 = local_8 - 0x80;
        local_c = local_c - 0x80;
        FUN_10001ac0((byte *)&local_8,(byte *)&local_c);
      }
      *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      *(undefined1 *)(iVar1 + 1 + param_2) = (undefined1)local_c;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}


