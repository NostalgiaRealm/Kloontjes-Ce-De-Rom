
/* ==== FUN_1002f550 @ 1002f550 ==== 
 * signature: undefined __cdecl FUN_1002f550(int * param_1)
 * body: 1002f550-1002f5a9
 */

void __cdecl FUN_1002f550(int *param_1)

{
  int iVar1;
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  iVar1 = FUN_10032930(local_10._0_4_ & 0xffff,(uint)local_10._0_4_ >> 0x10,(uint)local_10.wDay,
                       local_10._8_4_ & 0xffff,(uint)local_10._8_4_ >> 0x10,local_10._12_4_ & 0xffff
                      );
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  return;
}


