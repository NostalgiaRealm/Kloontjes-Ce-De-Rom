
/* ==== FUN_10002dcd @ 10002dcd ==== 
 * signature: undefined4 __stdcall FUN_10002dcd(int param_1)
 * body: 10002dcd-10002dff
 */

undefined4 FUN_10002dcd(int param_1)

{
  _memset((void *)(param_1 + 0x18),0,0x164);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return 0;
}


