
/* ==== FUN_15d0_db84 @ 15d0:db84 ==== 
 * signature: undefined __stdcall16far FUN_15d0_db84(undefined4 param_1)
 * body: 15d0:db84-15d0:dbf6
 */

void __stdcall16far FUN_15d0_db84(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  ulong local_6;
  
  local_6 = 0;
  iVar2 = 0xb40;
  do {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    *(undefined1 *)((int)local_6 + iVar3) = 0;
    if ((local_6 & 1) != 0) {
      *(undefined4 *)(iVar3 + (int)((long)local_6 / 2) * 4 + 0xb40) = 0;
    }
    local_6 = local_6 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pcVar1 = (char *)s_M6101__MATH___floating_point_err_1628_21ba + 10 + iVar3;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  *(undefined2 *)(iVar3 + 0xb40) = 0xb40;
  *(undefined2 *)(iVar3 + 0xb42) = 0;
  ((char *)s_M6101__MATH___floating_point_err_1628_21ba + 10)[iVar3] = '\x01';
  return;
}


