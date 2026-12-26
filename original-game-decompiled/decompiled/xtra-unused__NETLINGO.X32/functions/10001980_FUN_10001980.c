
/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: undefined __stdcall FUN_10001980(int param_1, int param_2, int param_3, int * param_4)
 * body: 10001980-10001a78
 */

void FUN_10001980(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_c = 0;
  iVar2 = 0;
  while( true ) {
    local_10 = FUN_100018a0(param_1,&local_c,param_3);
    if (((local_10 == 0xffffffff) || (param_3 <= local_c)) || (param_3 <= iVar2)) break;
    if (local_10 == 0x1b) {
      uVar1 = FUN_100018a0(param_1,&local_c,param_3);
      FUN_10001b20(param_1,uVar1,&local_8,&local_c,param_3);
    }
    else if ((local_10 == 10) || (local_10 == 0xd)) {
      if (local_8 != 0) {
        local_8 = 0;
      }
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      iVar2 = iVar2 + 1;
    }
    else if (local_8 == 0) {
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      iVar2 = iVar2 + 1;
    }
    else {
      local_4 = FUN_100018a0(param_1,&local_c,param_3);
      FUN_10001ac0((byte *)&local_10,(byte *)&local_4);
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      *(undefined1 *)(iVar2 + 1 + param_2) = (undefined1)local_4;
      iVar2 = iVar2 + 2;
    }
  }
  *param_4 = iVar2;
  return;
}


