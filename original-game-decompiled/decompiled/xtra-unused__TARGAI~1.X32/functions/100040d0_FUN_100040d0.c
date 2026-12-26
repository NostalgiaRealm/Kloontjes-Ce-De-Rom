
/* ==== FUN_100040d0 @ 100040d0 ==== 
 * signature: int __stdcall FUN_100040d0(int param_1)
 * body: 100040d0-10004101
 */

int FUN_100040d0(int param_1)

{
  if (param_1 == 0xff) {
    return 0;
  }
  if (param_1 == 0xff00) {
    return 8;
  }
  return (-(uint)(param_1 == 0xff0000) & 0xfffffff8) + 0x18;
}


