
/* ==== FUN_1328_0382 @ 1328:0382 ==== 
 * signature: undefined2 __stdcall16far FUN_1328_0382(undefined2 * param_1, undefined2 param_2)
 * body: 1328:0382-1328:03a9
 */

undefined2 __stdcall16far FUN_1328_0382(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = GETCURRENTPOSITION();
  *param_1 = (int)uVar1;
  param_1[1] = (int)((ulong)uVar1 >> 0x10);
  return 1;
}


