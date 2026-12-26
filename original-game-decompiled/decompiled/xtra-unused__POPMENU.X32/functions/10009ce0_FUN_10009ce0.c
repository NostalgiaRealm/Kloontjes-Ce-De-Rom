
/* ==== FUN_10009ce0 @ 10009ce0 ==== 
 * signature: int __cdecl FUN_10009ce0(int param_1)
 * body: 10009ce0-10009d52
 */

int __cdecl FUN_10009ce0(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(char *)(local_8 + param_1) == '\0') {
      return 0;
    }
    bVar1 = FUN_10009de0((ushort *)&stack0x00000008,(ushort *)(local_8 + param_1));
    if (CONCAT31(extraout_var,bVar1) != 0) break;
    sVar2 = FUN_10009d60();
    local_8 = local_8 + sVar2;
  }
  return local_8 + param_1;
}


