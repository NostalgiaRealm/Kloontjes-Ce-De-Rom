
/* ==== FUN_10016f33 @ 10016f33 ==== 
 * signature: uint __cdecl FUN_10016f33(int * param_1, int param_2, int param_3)
 * body: 10016f33-1001708e
 */

uint __cdecl FUN_10016f33(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint local_10;
  
  local_10 = 0;
  if ((param_1 == (int *)0x0) || (param_1[7] == 0)) {
    local_10 = 0xfffffffe;
  }
  else {
    iVar1 = param_1[7];
    if (param_2 == -1) {
      param_2 = 6;
    }
    if ((((param_2 < 0) || (9 < param_2)) || (param_3 < 0)) || (2 < param_3)) {
      local_10 = 0xfffffffe;
    }
    else {
      if (((&PTR_FUN_10030408)[param_2 * 3] != (&PTR_FUN_10030408)[*(int *)(iVar1 + 0x78) * 3]) &&
         (param_1[2] != 0)) {
        local_10 = FUN_1001718a(param_1,1);
      }
      if (*(int *)(iVar1 + 0x78) != param_2) {
        *(int *)(iVar1 + 0x78) = param_2;
        *(uint *)(iVar1 + 0x74) = (uint)*(ushort *)(&DAT_10030402 + param_2 * 0xc);
        *(uint *)(iVar1 + 0x80) = (uint)*(ushort *)(&DAT_10030400 + param_2 * 0xc);
        *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(&DAT_10030404 + param_2 * 0xc);
        *(uint *)(iVar1 + 0x70) = (uint)*(ushort *)(&DAT_10030406 + param_2 * 0xc);
      }
      *(int *)(iVar1 + 0x7c) = param_3;
    }
  }
  return local_10;
}


