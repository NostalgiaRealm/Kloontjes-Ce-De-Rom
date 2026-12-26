
/* ==== FUN_10012660 @ 10012660 ==== 
 * signature: undefined4 __cdecl FUN_10012660(int param_1)
 * body: 10012660-100126dc
 */

undefined4 __cdecl FUN_10012660(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (*(int *)(iVar1 + 0x60) == 0) {
    iVar2 = FUN_100097a0(0x9ff8);
    *(int *)(iVar1 + 0x60) = iVar2;
    if (iVar2 == 0) {
      FUN_100062b0(s_LZWSetupDecode_10030938,s_No_space_for_LZW_code_table_10030958);
      return 0;
    }
    cVar3 = -1;
    iVar2 = 0x7f8;
    do {
      iVar2 = iVar2 + -8;
      *(char *)(*(int *)(iVar1 + 0x60) + 0xe + iVar2) = cVar3;
      *(char *)(*(int *)(iVar1 + 0x60) + 0xf + iVar2) = cVar3;
      *(undefined2 *)(*(int *)(iVar1 + 0x60) + 0xc + iVar2) = 1;
      cVar3 = cVar3 + -1;
      *(undefined4 *)(*(int *)(iVar1 + 0x60) + 8 + iVar2) = 0;
    } while (-1 < iVar2);
  }
  return 1;
}


