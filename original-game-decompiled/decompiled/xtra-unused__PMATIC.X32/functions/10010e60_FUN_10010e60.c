
/* ==== FUN_10010e60 @ 10010e60 ==== 
 * signature: int __fastcall FUN_10010e60(int param_1)
 * body: 10010e60-10010e7c
 */

int __fastcall FUN_10010e60(int param_1)

{
  if (*(ushort *)(param_1 + 10) == 3) {
    return 0x40;
  }
  return (uint)*(ushort *)(param_1 + 10) * 4 + 4;
}


