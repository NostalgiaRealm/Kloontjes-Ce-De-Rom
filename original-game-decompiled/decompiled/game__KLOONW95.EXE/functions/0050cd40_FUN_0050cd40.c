
/* ==== FUN_0050cd40 @ 0050cd40 ==== 
 * signature: undefined4 __stdcall FUN_0050cd40(uint param_1)
 * body: 0050cd40-0050cd76
 */

undefined4 FUN_0050cd40(uint param_1)

{
  if ((*(ushort *)((param_1 & 0xffff0000) + 0xe) & 0xfff8) != 0xcad0) {
    FUN_0050e630(0,0xe);
    return 0;
  }
  (**(code **)((param_1 & 0xffff0000) + 8))();
  return 1;
}


