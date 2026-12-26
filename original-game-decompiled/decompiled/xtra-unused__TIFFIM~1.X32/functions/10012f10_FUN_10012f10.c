
/* ==== FUN_10012f10 @ 10012f10 ==== 
 * signature: undefined4 __cdecl FUN_10012f10(int param_1)
 * body: 10012f10-10012f4b
 */

undefined4 __cdecl FUN_10012f10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  iVar2 = FUN_100097a0(0x11948);
  *(int *)(iVar1 + 0x58) = iVar2;
  if (iVar2 == 0) {
    FUN_100062b0(s_LZWSetupEncode_10030948,s_No_space_for_LZW_hash_table_10030a8c);
    return 0;
  }
  return 1;
}


