
/* ==== FUN_00446552 @ 00446552 ==== 
 * signature: undefined4 __stdcall FUN_00446552(ushort param_1)
 * body: 00446552-00446575
 */

undefined4 FUN_00446552(ushort param_1)

{
  *(ushort *)(DAT_0052d490 + 0x7f2) = param_1 & 0xff;
  FUN_00433792(&DAT_005317fa);
  return 0;
}


