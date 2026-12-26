
/* ==== FUN_00446484 @ 00446484 ==== 
 * signature: undefined4 __stdcall FUN_00446484(char param_1)
 * body: 00446484-004464d9
 */

undefined4 FUN_00446484(char param_1)

{
  uint local_8;
  
  local_8 = *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc);
  *(char *)(DAT_0052d490 + 0x4d) = param_1;
  *(char *)(**(int **)(DAT_0052d490 + 0x72) + 0x5f2a) = param_1;
  FUN_004bdbe4(&local_8,6,param_1);
  *(uint *)(**(int **)(DAT_0052d490 + 0x66) + 0xc) = local_8;
  return 0;
}


